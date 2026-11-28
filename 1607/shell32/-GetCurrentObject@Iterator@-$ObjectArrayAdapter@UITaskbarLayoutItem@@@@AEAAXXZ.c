/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UITaskbarLayoutItem@@@@AEAAXXZ @ 0x180478BDC
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x180044718 (GetPidlsFromTaskbarLayout.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UITaskbarLayoutItem@@@@QEAA@QEAV1@I@Z @ 0x1804781D4 (--0Iterator@-$ObjectArrayAdapter@UITaskbarLayoutItem@@@@QEAA@QEAV1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ObjectArrayAdapter<ITaskbarLayoutItem>::Iterator::GetCurrentObject(__int64 *a1)
{
  __int64 *v1; // rsi
  __int64 result; // rax
  __int64 v4; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = a1 + 1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 1);
  for ( result = a1[2]; *(_DWORD *)a1 < *(_DWORD *)(result + 8); result = a1[2] )
  {
    v4 = *(_QWORD *)a1[2];
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v1);
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL))(
               v4,
               *(unsigned int *)a1,
               &GUID_8a2a3037_d907_4af5_996a_0262e73bbe8f,
               v1);
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"shell\\inc\\objectarrayadapter.h",
      (const char *)(unsigned int)result);
    ++*(_DWORD *)a1;
  }
  return result;
}
