/*
 * XREFs of sub_180550048 @ 0x180550048
 * Callers:
 *     sub_18045DB34 @ 0x18045DB34 (sub_18045DB34.c)
 *     sub_18054C038 @ 0x18054C038 (sub_18054C038.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054B4E8 @ 0x18054B4E8 (sub_18054B4E8.c)
 *     sub_18054FEB4 @ 0x18054FEB4 (sub_18054FEB4.c)
 */

__int64 __fastcall sub_180550048(__int64 (__fastcall ***a1)(_QWORD, IID *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v4; // edi
  int v5; // esi
  __int64 *v7; // [rsp+40h] [rbp+18h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = a2;
  v5 = sub_18054B4E8(a1, a2, &v7, &pidl);
  if ( v5 >= 0 )
  {
    v5 = sub_18054FEB4(v7, (__int64)pidl, v4, (__int64)a3);
    (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
    ILFree(pidl);
  }
  return (unsigned int)v5;
}
