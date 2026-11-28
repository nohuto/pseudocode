/*
 * XREFs of sub_18038263C @ 0x18038263C
 * Callers:
 *     sub_18037B7C0 @ 0x18037B7C0 (sub_18037B7C0.c)
 *     sub_180381110 @ 0x180381110 (sub_180381110.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18038263C(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // esi
  __int64 v6; // rbx
  int v7; // edi
  int v8; // eax
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF

  v11 = a1;
  v3 = 0;
  v10[0] = 0LL;
  sub_180008184(v10);
  v6 = 0LL;
  v10[0] = 0LL;
  v7 = -2147418113;
  if ( Context )
  {
    v8 = (**(__int64 (__fastcall ***)(PVOID, _DWORD *, __int64 *))Context)(Context, dword_180621D48, v10);
    v6 = v10[0];
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    sub_180008184(&v12);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v12);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 80LL))(v12, a2, &v11);
      if ( v7 >= 0 )
      {
        LOBYTE(v3) = a3 != 0;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 296LL))(v12, (unsigned int)v11, v3);
      }
    }
    sub_180008184(&v12);
  }
  sub_180008184(v10);
  return (unsigned int)v7;
}
