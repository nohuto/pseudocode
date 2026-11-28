/*
 * XREFs of sub_1800D8230 @ 0x1800D8230
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111B70 @ 0x180111B70 (sub_180111B70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D8230(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r15
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, int *); // rdi
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(_QWORD, __int64, __int64); // rbp
  int v11; // eax
  __int64 v13; // rdx
  __int64 v14; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v16; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 88);
  sub_1800CA7D0((__int64 *)(a1 + 88));
  v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const GUID *, _QWORD *))(*(_QWORD *)a2 + 24LL))(
         a2,
         &stru_1805F5278,
         &stru_1805F5278,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v13 = 149LL;
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v2 + 24LL);
    if ( (char *)v7 == (char *)sub_180111B70 )
      v8 = sub_180111B70(*v2, &v16);
    else
      v8 = v7(*v2, &v16);
    v6 = v8;
    if ( v8 < 0 )
    {
      v14 = (unsigned int)v8;
      v13 = 151LL;
      goto LABEL_18;
    }
    *(_BYTE *)(a1 + 120) = v16 == 1;
    if ( a1 == 16 )
      v9 = 0LL;
    else
      v9 = a1 + 56;
    v10 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v2 + 72LL);
    if ( v10 == sub_1801119B0 )
      v11 = sub_1801119B0(*v2, v9, a1 + 124);
    else
      v11 = v10(*v2, v9, a1 + 124);
    v6 = v11;
    if ( v11 < 0 )
    {
      v14 = (unsigned int)v11;
      v13 = 153LL;
      goto LABEL_18;
    }
    sub_1800CA7D0((__int64 *)(a1 + 96));
    v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
           a2,
           &stru_1805EF3B8,
           &stru_1805EED90,
           a1 + 96);
    v6 = v5;
    if ( v5 < 0 )
    {
      v13 = 155LL;
    }
    else
    {
      sub_1800CA7D0((__int64 *)(a1 + 104));
      v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
             a2,
             &guidService,
             &riid,
             a1 + 104);
      v6 = v5;
      if ( v5 < 0 )
      {
        v13 = 156LL;
      }
      else
      {
        sub_180008184((__int64 *)(a1 + 112));
        v5 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, __int64))(*(_QWORD *)a2 + 24LL))(
               a2,
               &stru_180602478,
               &stru_18060B2C8,
               a1 + 112);
        v6 = v5;
        if ( v5 >= 0 )
          return 0LL;
        v13 = 157LL;
      }
    }
  }
  v14 = (unsigned int)v5;
LABEL_18:
  sub_1800E45D0(retaddr, v13, "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp", v14);
  return v6;
}
