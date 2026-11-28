/*
 * XREFs of sub_1802CB754 @ 0x1802CB754
 * Callers:
 *     sub_1802CB010 @ 0x1802CB010 (sub_1802CB010.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805492D4 @ 0x1805492D4 (sub_1805492D4.c)
 */

__int64 __fastcall sub_1802CB754(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  _BYTE v11[16]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF
  volatile signed __int32 *v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = sub_1805492D4(a1);
  if ( v6 >= 0 )
  {
    v7 = *(_QWORD *)(v5 + 152);
    v13 = 0LL;
    sub_1800B27BC(&v13);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, _QWORD, _BYTE *, volatile signed __int32 **))(*(_QWORD *)v7 + 32LL))(
           v7,
           0LL,
           &iid,
           0LL,
           v11,
           &v13);
    if ( v6 >= 0 )
    {
      v12 = 0LL;
      sub_180008184(&v12);
      v6 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, void *, __int64 *))v13)(v13, &unk_1806B59B8, &v12);
      if ( v6 >= 0 )
      {
        v8 = v12;
        v12 = 0LL;
        v14 = 0LL;
        *a2 = v8;
        sub_180008184(&v14);
        if ( (**(int (__fastcall ***)(volatile signed __int32 *, void *, __int64 *))v13)(v13, &unk_1806B5988, &v14) >= 0
          && (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v14 + 24LL))(v14, &unk_1806B59B8, &v12) >= 0 )
        {
          v9 = v12;
          v12 = 0LL;
          *a3 = v9;
        }
        sub_180008184(&v14);
      }
      sub_180008184(&v12);
    }
    sub_1800B27BC(&v13);
  }
  return (unsigned int)v6;
}
