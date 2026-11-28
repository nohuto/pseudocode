/*
 * XREFs of ?IsInputIdle@CSystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18000C43C
 * Callers:
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004B9A4 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ED768 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::CSystemStateManager::IsInputIdle(
        Microsoft::Diagnostics::CSystemStateManager *this,
        unsigned __int64 a2)
{
  __int64 v4; // rax
  ULONGLONG v6; // rax
  ULONGLONG TickCount64; // rax
  unsigned __int64 v8; // rax
  NTSTATUS v9; // eax
  void *v10; // rdx
  unsigned int v11; // r8d
  char v12; // bl
  ULONG OutputBufferLength; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int OutputBuffer; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+60h] [rbp+18h]
  ULONGLONG v17; // [rsp+68h] [rbp+20h]

  if ( *((_BYTE *)this + 189) )
    return 0;
  v4 = *((_QWORD *)this + 27);
  if ( !v4 )
    v4 = MEMORY[0x7FFE02E4];
  if ( v4 + 60000 >= a2 )
    return 0;
  v16 = *((_QWORD *)this + 26);
  if ( (v16 & 1) == 0 )
  {
    TickCount64 = GetTickCount64();
    v8 = TickCount64 <= a2 ? 0LL : TickCount64 - a2;
    if ( v8 > 0xEA60 )
      return 1;
  }
  v6 = *((_QWORD *)this + 28);
  if ( (v6 >> 1) + 60000 < a2 )
  {
    OutputBuffer = 0;
    v9 = NtPowerInformation(SystemExecutionState, 0LL, 0, &OutputBuffer, 4u);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_NtStatus(retaddr, v10, v11, (const char *)(unsigned int)v9, OutputBufferLength);
      __debugbreak();
    }
    v12 = OutputBuffer;
    v6 = (2 * GetTickCount64()) | ((v12 & 2) != 0);
    v17 = v6;
    *((_QWORD *)this + 28) = v6;
  }
  return (v6 & 1) == 0;
}
