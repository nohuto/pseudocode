/*
 * XREFs of sub_18034CD00 @ 0x18034CD00
 * Callers:
 *     sub_18034CCF0 @ 0x18034CCF0 (sub_18034CCF0.c)
 * Callees:
 *     sub_1802D53E8 @ 0x1802D53E8 (sub_1802D53E8.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_18033EF38 @ 0x18033EF38 (sub_18033EF38.c)
 *     sub_18033EF98 @ 0x18033EF98 (sub_18033EF98.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 *     sub_18034D1F8 @ 0x18034D1F8 (sub_18034D1F8.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

int __fastcall sub_18034CD00(__int64 a1, DirectUI::Element *a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  int result; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  struct __ExceptionPtr *v13[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  result = sub_18033EF38(a2, a5);
  if ( result >= 0 )
  {
    sub_18057D958(a3, qword_180761C68);
    sub_18033EF98((__int64)a2, a4);
    v10 = *(_QWORD *)(a1 + 80);
    if ( v10 && (v11 = sub_180341664(v10, *(_DWORD *)(a1 + 68), &v14), *(_DWORD *)v11 == 1) )
    {
      return sub_1802D5634(*(_QWORD *)(v11 + 16), **(_DWORD **)(v11 + 16) & 0xFFFFFFF, (__int64)a2);
    }
    else
    {
      result = sub_1802D53E8(0, 1, v13);
      if ( result >= 0 )
      {
        result = sub_1802D5634((__int64)v13[0], *(_DWORD *)v13[0] & 0xFFFFFFF, (__int64)a2);
        if ( result >= 0 )
          return sub_18034D1F8(a1 + 64, v12, &v14, v13);
      }
    }
  }
  return result;
}
