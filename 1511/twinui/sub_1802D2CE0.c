/*
 * XREFs of sub_1802D2CE0 @ 0x1802D2CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180552418 @ 0x180552418 (sub_180552418.c)
 */

__int64 __fastcall sub_1802D2CE0(__int64 a1, __int64 a2)
{
  bool v2; // zf
  HRESULT v5; // ebx
  LPVOID v6; // rdi
  __int64 v7; // rdi
  tagPOINT v9; // [rsp+30h] [rbp-10h] BYREF
  LONG v10; // [rsp+38h] [rbp-8h]
  LONG v11; // [rsp+3Ch] [rbp-4h]
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+40h] BYREF
  tagPOINT Point; // [rsp+88h] [rbp+48h] BYREF

  v2 = *(_QWORD *)(a2 + 16) == 1LL;
  LODWORD(v12) = 1;
  if ( v2 || (v5 = sub_180552418(a2, a2, &v12), v5 >= 0) )
  {
    ppv = 0LL;
    sub_180008184((__int64 *)&ppv);
    v5 = CoCreateInstance(&stru_1805FA3B0, 0LL, 4u, &stru_1805EF450, &ppv);
    if ( v5 >= 0 )
    {
      v12 = 0LL;
      v6 = ppv;
      sub_1800CA7D0(&v12);
      v5 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             &stru_1805EF3B8,
             &stru_1805EED90,
             &v12);
      if ( v5 >= 0 )
      {
        GetCursorPos(&Point);
        ScreenToClient(*(HWND *)(a2 + 8), &Point);
        v7 = *(_QWORD *)(a1 + 40);
        v9 = Point;
        v10 = Point.x + 1;
        v11 = Point.y + 1;
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, tagPOINT *, _DWORD, int))(*(_QWORD *)v12 + 168LL))(
               v12,
               *(_QWORD *)(a2 + 8),
               v7,
               &v9,
               0,
               4);
      }
      sub_1800CA7D0(&v12);
    }
    sub_180008184((__int64 *)&ppv);
  }
  return (unsigned int)v5;
}
