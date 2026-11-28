/*
 * XREFs of sub_18010D270 @ 0x18010D270
 * Callers:
 *     sub_180004A1C @ 0x180004A1C (sub_180004A1C.c)
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 *     sub_18000B184 @ 0x18000B184 (sub_18000B184.c)
 *     sub_18000D3C0 @ 0x18000D3C0 (sub_18000D3C0.c)
 *     sub_18001E2CC @ 0x18001E2CC (sub_18001E2CC.c)
 *     sub_18003B238 @ 0x18003B238 (sub_18003B238.c)
 *     sub_18003F080 @ 0x18003F080 (sub_18003F080.c)
 *     sub_18005B08C @ 0x18005B08C (sub_18005B08C.c)
 *     sub_180101668 @ 0x180101668 (sub_180101668.c)
 *     sub_18010E7F0 @ 0x18010E7F0 (sub_18010E7F0.c)
 *     sub_18013AEAC @ 0x18013AEAC (sub_18013AEAC.c)
 *     sub_1801E0CA8 @ 0x1801E0CA8 (sub_1801E0CA8.c)
 *     sub_1801E0CD4 @ 0x1801E0CD4 (sub_1801E0CD4.c)
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 *     sub_180287400 @ 0x180287400 (sub_180287400.c)
 *     sub_18028CE8C @ 0x18028CE8C (sub_18028CE8C.c)
 *     sub_180297B98 @ 0x180297B98 (sub_180297B98.c)
 *     sub_1802A87DC @ 0x1802A87DC (sub_1802A87DC.c)
 *     sub_1802AEBD8 @ 0x1802AEBD8 (sub_1802AEBD8.c)
 *     sub_1802B1944 @ 0x1802B1944 (sub_1802B1944.c)
 *     sub_1802B9A00 @ 0x1802B9A00 (sub_1802B9A00.c)
 *     sub_1803C8844 @ 0x1803C8844 (sub_1803C8844.c)
 *     sub_1803E9068 @ 0x1803E9068 (sub_1803E9068.c)
 *     sub_1803FAB70 @ 0x1803FAB70 (sub_1803FAB70.c)
 *     sub_180430190 @ 0x180430190 (sub_180430190.c)
 *     sub_1804301BC @ 0x1804301BC (sub_1804301BC.c)
 *     sub_180431250 @ 0x180431250 (sub_180431250.c)
 *     sub_180434D30 @ 0x180434D30 (sub_180434D30.c)
 *     sub_180440180 @ 0x180440180 (sub_180440180.c)
 *     sub_180442AA0 @ 0x180442AA0 (sub_180442AA0.c)
 *     sub_180445CE4 @ 0x180445CE4 (sub_180445CE4.c)
 *     sub_18047A96C @ 0x18047A96C (sub_18047A96C.c)
 *     sub_180486F50 @ 0x180486F50 (sub_180486F50.c)
 *     sub_1804875EC @ 0x1804875EC (sub_1804875EC.c)
 *     sub_180487B54 @ 0x180487B54 (sub_180487B54.c)
 *     sub_18049681C @ 0x18049681C (sub_18049681C.c)
 *     sub_180496848 @ 0x180496848 (sub_180496848.c)
 *     sub_180496874 @ 0x180496874 (sub_180496874.c)
 *     sub_1804E9D74 @ 0x1804E9D74 (sub_1804E9D74.c)
 *     sub_1804EB4C8 @ 0x1804EB4C8 (sub_1804EB4C8.c)
 *     sub_1804EB4F4 @ 0x1804EB4F4 (sub_1804EB4F4.c)
 *     sub_1804F3D48 @ 0x1804F3D48 (sub_1804F3D48.c)
 *     sub_1804F3D74 @ 0x1804F3D74 (sub_1804F3D74.c)
 *     sub_1805039CC @ 0x1805039CC (sub_1805039CC.c)
 *     sub_180506074 @ 0x180506074 (sub_180506074.c)
 *     sub_18050CCCC @ 0x18050CCCC (sub_18050CCCC.c)
 *     sub_180511ED4 @ 0x180511ED4 (sub_180511ED4.c)
 *     sub_18052657C @ 0x18052657C (sub_18052657C.c)
 *     sub_1805265A8 @ 0x1805265A8 (sub_1805265A8.c)
 *     sub_1805426F0 @ 0x1805426F0 (sub_1805426F0.c)
 *     sub_180542EA8 @ 0x180542EA8 (sub_180542EA8.c)
 *     sub_1805D1B98 @ 0x1805D1B98 (sub_1805D1B98.c)
 * Callees:
 *     sub_18010D124 @ 0x18010D124 (sub_18010D124.c)
 *     sub_18010D1B8 @ 0x18010D1B8 (sub_18010D1B8.c)
 *     sub_180133948 @ 0x180133948 (sub_180133948.c)
 *     sub_1801E10B0 @ 0x1801E10B0 (sub_1801E10B0.c)
 */

void __fastcall sub_18010D270(__int64 a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  __int64 v5; // rdx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 312);
  v3 = 1;
  if ( !*(_QWORD *)(a1 + 312) )
    goto LABEL_2;
  sub_18010D1B8(a1, &SRWLock);
  if ( !*v1 || *(_DWORD *)*v1 != 1 )
  {
    v3 = 0;
    sub_180133948(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
LABEL_2:
    v4 = *(_DWORD **)(a1 + 48);
    if ( *v4 == 1 )
    {
      v5 = 2147942974LL;
      if ( (int)v4[23] < 0 )
        v5 = (unsigned int)v4[23];
      sub_1801E10B0(v4, v5, &SRWLock);
      sub_18010D124(a1);
    }
  }
}
