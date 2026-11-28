/*
 * XREFs of CMtPt_IsSlow @ 0x1802047F4
 * Callers:
 *     PathIsSlowW @ 0x180204F10 (PathIsSlowW.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
