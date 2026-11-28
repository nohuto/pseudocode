/*
 * XREFs of sub_180049EC0 @ 0x180049EC0
 * Callers:
 *     sub_180015A98 @ 0x180015A98 (sub_180015A98.c)
 *     sub_18001D85C @ 0x18001D85C (sub_18001D85C.c)
 *     sub_18027F544 @ 0x18027F544 (sub_18027F544.c)
 *     sub_180506BF0 @ 0x180506BF0 (sub_180506BF0.c)
 *     sub_18050FDB0 @ 0x18050FDB0 (sub_18050FDB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD520 @ 0x1800AD520 (sub_1800AD520.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180049EC0(IUnknown *punk, __int64 a2, bool *a3)
{
  HRESULT v5; // ebx
  __int64 (__fastcall *v6)(void *, int *); // rdi
  int v7; // eax
  void *v9; // rdi
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  int v11; // [rsp+68h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+40h] BYREF
  void *v13; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0;
  ppvOut = 0LL;
  v5 = 0;
  if ( a2 )
  {
    sub_1800D14D8(&ppvOut, a2);
  }
  else
  {
    sub_1800CA7D0(&ppvOut);
    v5 = IUnknown_QueryService(punk, &stru_1805EF3B8, &stru_1805EED90, &ppvOut);
  }
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 80LL);
    v7 = (char *)v6 == (char *)sub_1800AD520 ? sub_1800AD520(ppvOut, &v11) : v6(ppvOut, &v11);
    v5 = v7;
    if ( v7 >= 0 )
    {
      if ( v11 )
      {
        v9 = ppvOut;
        v10[0] = 0LL;
        sub_180008184(v10);
        v5 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v9 + 152LL))(v9, v10);
        if ( v5 >= 0 )
        {
          v13 = 0LL;
          sub_180008184((__int64 *)&v13);
          v5 = IUnknown_QueryService(punk, &stru_1805F6A78, &stru_1805F6A88, &v13);
          if ( v5 >= 0 )
            *a3 = (unsigned int)sub_1800C113C(v10[0], v13) != 0;
          sub_180008184((__int64 *)&v13);
        }
        sub_180008184(v10);
      }
    }
  }
  sub_1800CA7D0(&ppvOut);
  return (unsigned int)v5;
}
