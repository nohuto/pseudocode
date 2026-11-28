/*
 * XREFs of sub_1802E7A60 @ 0x1802E7A60
 * Callers:
 *     sub_1802E71F0 @ 0x1802E71F0 (sub_1802E71F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E6D08 @ 0x1802E6D08 (sub_1802E6D08.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 */

__int64 __fastcall sub_1802E7A60(__int64 a1, IDataObject *a2, int *a3, _QWORD *a4)
{
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  _WORD *v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+58h] [rbp-8h]
  int v20; // [rsp+A0h] [rbp+40h] BYREF
  void *ppv; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = -1;
  *a4 = 0LL;
  v20 = -1;
  v14 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v8 = SHGetItemFromDataObject(a2, DOGIF_DEFAULT, &stru_180612478, &ppv);
  if ( v8 >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v13 = 0LL;
    v8 = sub_1802E6D08((_QWORD *)(a1 + 48), &v13);
    if ( v8 >= 0 )
    {
      v9 = v13;
      sub_1800C57DC((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      v8 = (*(__int64 (__fastcall **)(__int64, void *, _WORD **))(*(_QWORD *)v9 + 24LL))(v9, ppv, &v17);
      if ( v8 >= 0 )
      {
        if ( !v17 || !*v17 )
          v8 = -2147467259;
        if ( v8 >= 0 )
        {
          v12 = 0LL;
          sub_180008184(&v12);
          v8 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32))(
                 *(_QWORD *)(a1 + 32),
                 &unk_1806B7600,
                 &v12);
          if ( v8 >= 0 )
          {
            (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 72LL))(v12, &v15);
            v10 = *(_QWORD *)(a1 + 24);
            v16 = 0LL;
            if ( (*(int (__fastcall **)(__int64, _WORD *, int *))(*(_QWORD *)v10 + 392LL))(v10, v17, &v20) < 0
              || (v8 = sub_1802EE768(v15, &v20, &v14), v8 < 0) )
            {
              v8 = (*(__int64 (__fastcall **)(_QWORD, void *, _WORD *, int *))(**(_QWORD **)(a1 + 24) + 368LL))(
                     *(_QWORD *)(a1 + 24),
                     ppv,
                     v17,
                     &v20);
              if ( v8 >= 0 )
              {
                v8 = sub_1802EE768(v15, &v20, &v14);
                if ( v8 >= 0 )
                  *(_BYTE *)(a1 + 100) = 1;
              }
            }
            sub_180008184(&v16);
          }
          sub_180008184(&v12);
        }
      }
    }
    sub_180008184(&v13);
    sub_1800C57DC((__int64)&v17);
    if ( v8 >= 0 )
    {
      *a3 = v20;
      *a4 = v14;
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v8;
}
