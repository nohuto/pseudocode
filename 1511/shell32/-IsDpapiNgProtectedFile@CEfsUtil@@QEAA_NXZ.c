/*
 * XREFs of ?IsDpapiNgProtectedFile@CEfsUtil@@QEAA_NXZ @ 0x1804304D0
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18043ED14 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall CEfsUtil::IsDpapiNgProtectedFile(CEfsUtil *this)
{
  __int64 v1; // rcx
  bool v2; // bl
  int v3; // eax
  bool v4; // sf
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)this;
  v2 = 0;
  v6 = 0LL;
  v3 = EncryptedFileKeyInfo(v1, 2LL, &v6);
  v4 = v3 < 0;
  if ( v3 > 0 )
    v4 = 1;
  if ( !v4 )
  {
    v2 = **(_DWORD **)(v6 + 8) == 5;
    FreeEncryptedFileKeyInfo(v6);
  }
  return v2;
}
