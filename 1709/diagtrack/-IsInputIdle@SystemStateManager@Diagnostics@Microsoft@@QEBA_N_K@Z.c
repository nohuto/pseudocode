/*
 * XREFs of ?IsInputIdle@SystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x1800779C0
 * Callers:
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004CCDC (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800788F4 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::SystemStateManager::IsInputIdle(
        Microsoft::Diagnostics::SystemStateManager *this,
        unsigned __int64 a2)
{
  __int64 v5; // rax
  ULONGLONG TickCount64; // rax
  unsigned __int64 v7; // rax
  ULONGLONG v8; // rax
  NTSTATUS v9; // eax
  void *v10; // rdx
  unsigned int v11; // r8d
  char v12; // bl
  ULONG OutputBufferLength; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int OutputBuffer; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+60h] [rbp+18h]
  ULONGLONG v17; // [rsp+68h] [rbp+20h]

  if ( *((_BYTE *)this + 141) )
    return 0;
  v5 = *((_QWORD *)this + 21);
  if ( !v5 )
    v5 = MEMORY[0x7FFE02E4];
  if ( v5 + 60000 >= a2 )
    return 0;
  v16 = *((_QWORD *)this + 20);
  if ( (v16 & 1) == 0 )
  {
    TickCount64 = GetTickCount64();
    v7 = TickCount64 <= a2 ? 0LL : TickCount64 - a2;
    if ( v7 > 0xEA60 )
      return 1;
  }
  v8 = *((_QWORD *)this + 22);
  if ( (v8 >> 1) + 60000 < a2 )
  {
    OutputBuffer = 0;
    v9 = NtPowerInformation(SystemExecutionState, 0LL, 0, &OutputBuffer, 4u);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_NtStatus(retaddr, v10, v11, (const char *)(unsigned int)v9, OutputBufferLength);
      __debugbreak();
    }
    v12 = OutputBuffer;
    v8 = (2 * GetTickCount64()) | ((v12 & 2) != 0);
    v17 = v8;
    *((_QWORD *)this + 22) = v8;
  }
  return (v8 & 1) == 0;
}
