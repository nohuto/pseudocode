/*
 * XREFs of sub_1803A8BBC @ 0x1803A8BBC
 * Callers:
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CA944 @ 0x1802CA944 (sub_1802CA944.c)
 */

bool __fastcall sub_1803A8BBC(__int64 a1, __int64 a2)
{
  bool v3; // si
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v9[2]; // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+68h] [rbp+38h] BYREF
  int v11; // [rsp+70h] [rbp+40h] BYREF
  int v12; // [rsp+78h] [rbp+48h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, int *, int *))(*(_QWORD *)a2 + 104LL))(a2, &v10, &v11) >= 0 )
  {
    v3 = 1;
    v5 = sub_18004C034(v4, 1);
    if ( v10 == v5 && v11 == (unsigned int)sub_1802CA944() )
    {
      v6 = *(_QWORD *)(a1 + 216);
      if ( v6 && (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 24LL))(*(_QWORD *)(a1 + 216)) )
      {
        v9[0] = 0LL;
        v7 = *(_QWORD *)(a1 + 216);
        sub_180008184(v9);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v9) >= 0
          && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9[0] + 32LL))(v9[0], &v12) >= 0 )
        {
          v3 = v10 == v12;
        }
        sub_180008184(v9);
      }
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
