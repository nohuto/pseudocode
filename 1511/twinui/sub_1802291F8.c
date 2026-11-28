/*
 * XREFs of sub_1802291F8 @ 0x1802291F8
 * Callers:
 *     sub_180227D10 @ 0x180227D10 (sub_180227D10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180225E24 @ 0x180225E24 (sub_180225E24.c)
 *     sub_180227284 @ 0x180227284 (sub_180227284.c)
 *     sub_1802290C4 @ 0x1802290C4 (sub_1802290C4.c)
 */

__int64 __fastcall sub_1802291F8(__int64 a1, bool *a2, _QWORD *a3)
{
  LPVOID v6; // rdi
  __int64 v7; // rdi
  int v8; // ebx
  bool v9; // cl
  const WCHAR *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  LPVOID ppv; // [rsp+78h] [rbp+38h] BYREF
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  *a2 = 0;
  sub_180008184((__int64 *)&ppv);
  if ( sub_1802290C4(&ppv) >= 0 )
  {
    v15 = 0LL;
    v6 = ppv;
    sub_180008184(&v15);
    if ( (*(int (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v15) >= 0 )
    {
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v7 = v15;
      sub_1800C57DC((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      v8 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v7 + 32LL))(v7, &v11);
      v9 = v8 >= 0 && sub_180227284((const WCHAR **)(a1 + 128), &v11) == 2;
      *a2 = v9;
      sub_1800C57DC((__int64)&v11);
      if ( v8 >= 0 )
      {
        v11 = (const WCHAR *)a1;
        v12 = (__int64)a3;
        sub_180225E24(ppv, (__int64)&v11);
      }
    }
    sub_180008184(&v15);
  }
  return sub_180008184((__int64 *)&ppv);
}
