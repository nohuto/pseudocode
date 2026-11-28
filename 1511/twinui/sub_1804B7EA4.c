/*
 * XREFs of sub_1804B7EA4 @ 0x1804B7EA4
 * Callers:
 *     sub_1804B7880 @ 0x1804B7880 (sub_1804B7880.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804B7EA4(PCWSTR pszItem, _BYTE *a2)
{
  HRESULT v4; // ebx
  int v5; // ecx
  int v7; // [rsp+50h] [rbp+18h] BYREF
  void *ppv; // [rsp+58h] [rbp+20h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(&kfid, 0x4000u, pszItem, &stru_180612478, &ppv);
  if ( v4 >= 0 )
  {
    v7 = 0;
    v4 = (*(__int64 (__fastcall **)(void *, __int128 *, int *))(*(_QWORD *)ppv + 144LL))(ppv, &xmmword_18063B040, &v7);
    if ( v4 >= 0 )
    {
      v5 = v7;
      *a2 = HIBYTE(v7);
      a2[1] = v5;
      a2[3] = BYTE2(v5);
      a2[2] = BYTE1(v5);
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
