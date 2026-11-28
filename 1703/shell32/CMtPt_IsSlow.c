/*
 * XREFs of CMtPt_IsSlow @ 0x1802037FC
 * Callers:
 *     PathIsSlowW @ 0x180203F40 (PathIsSlowW.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180028CE8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180056120 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPt_IsSlow(__int64 a1)
{
  unsigned int v1; // edi
  CMountPoint *v2; // rbx
  CMountPoint *v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( (int)CMountPoint::GetMountPoint(a1, 1u, &v4) >= 0 )
  {
    v2 = v4;
    v1 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 512LL))(v4);
    CMountPoint::Release(v2);
  }
  return v1;
}
