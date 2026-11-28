/*
 * XREFs of ?IsInputIdle@CSystemStateManager@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x180017878
 * Callers:
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18002AE2C (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009D004 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::CSystemStateManager::IsInputIdle(
        Microsoft::Diagnostics::CSystemStateManager *this,
        unsigned __int64 a2)
{
  __int64 v4; // rax
  ULONGLONG v6; // rax
  NTSTATUS v7; // eax
  unsigned __int64 v8; // rbx
  ULONGLONG TickCount64; // rax
  unsigned __int64 v10; // rax
  ULONG OutputBufferLength; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int OutputBuffer; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 165) )
    return 0;
  v4 = *((_QWORD *)this + 23);
  if ( !v4 )
    v4 = MEMORY[0x7FFE02E4];
  if ( v4 + 60000 >= a2 )
    return 0;
  if ( (*((_QWORD *)this + 22) & 1) == 0 )
  {
    TickCount64 = GetTickCount64();
    v10 = TickCount64 <= a2 ? 0LL : TickCount64 - a2;
    if ( v10 > 0xEA60 )
      return 1;
  }
  v6 = *((_QWORD *)this + 24);
  if ( (v6 >> 1) + 60000 < a2 )
  {
    OutputBuffer = 0;
    v7 = NtPowerInformation(SystemExecutionState, 0LL, 0, &OutputBuffer, 4u);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x36D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        (const char *)(unsigned int)v7,
        OutputBufferLength);
      JUMPOUT(0x1800685C2LL);
    }
    v8 = ((unsigned __int64)(unsigned __int8)OutputBuffer >> 1) & 1;
    v6 = v8 & 1 | (2 * GetTickCount64());
    *((_QWORD *)this + 24) = v6;
  }
  return (v6 & 1) == 0;
}
