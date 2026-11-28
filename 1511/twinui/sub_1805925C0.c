/*
 * XREFs of sub_1805925C0 @ 0x1805925C0
 * Callers:
 *     sub_180592C1C @ 0x180592C1C (sub_180592C1C.c)
 *     sub_180592D50 @ 0x180592D50 (sub_180592D50.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_18011FB90 @ 0x18011FB90 (sub_18011FB90.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_18020C420 @ 0x18020C420 (sub_18020C420.c)
 */

__int64 __fastcall sub_1805925C0(_QWORD *a1)
{
  __int64 v2; // rcx
  int v3; // esi
  __int64 v4; // rdi
  __int64 v5; // rbx
  void *v6; // rcx
  size_t Size; // [rsp+40h] [rbp+8h] BYREF
  void *Src; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  Src = 0LL;
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"S:(ML;CIOI;NXNWNR;;;ME)", 1u, &Src, (PULONG)&Size)
    || (v3 = sub_1800B1F90(), v3 >= 0) )
  {
    v3 = sub_18011FB90(v2, 64, (unsigned int)Size + 24LL, &v10);
    if ( v3 >= 0 )
    {
      v4 = v10;
      v5 = v10 + 24;
      memcpy((void *)(v10 + 24), Src, (unsigned int)Size);
      *(_DWORD *)v4 = 24;
      *(_DWORD *)(v4 + 16) = 0;
      *(_QWORD *)(v4 + 8) = v5;
      *a1 = v4;
    }
  }
  v6 = Src;
  Src = 0LL;
  sub_18020C420(v6);
  return (unsigned int)v3;
}
