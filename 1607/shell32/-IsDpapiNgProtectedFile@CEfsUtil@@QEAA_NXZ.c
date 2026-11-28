/*
 * XREFs of ?IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ @ 0x18044EEDC
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18017A870 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

bool __fastcall CEfsUtil::IsDpapiNgProtectedFile(CEfsUtil *this)
{
  __int64 v1; // rcx
  bool v2; // bl
  int KeyInfo; // eax
  bool v4; // sf
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)this;
  v2 = 0;
  v6 = 0LL;
  KeyInfo = EfsClientGetKeyInfo(v1, 2LL, &v6);
  v4 = KeyInfo < 0;
  if ( KeyInfo > 0 )
    v4 = 1;
  if ( !v4 )
  {
    v2 = **(_DWORD **)(v6 + 8) == 5;
    EfsClientFreeKeyInfo(v6);
  }
  return v2;
}
