/*
 * XREFs of sub_1802F51C0 @ 0x1802F51C0
 * Callers:
 *     sub_1802F4E60 @ 0x1802F4E60 (sub_1802F4E60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_1802F45F4 @ 0x1802F45F4 (sub_1802F45F4.c)
 *     sub_1802F54C4 @ 0x1802F54C4 (sub_1802F54C4.c)
 */

__int64 __fastcall sub_1802F51C0(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 *v3; // r12
  int i; // ebx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r13
  __int64 v12; // rdx
  _DWORD *v13; // r12
  __int64 v14; // rdi
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  int v17; // eax
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  __int64 v20; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+40h] BYREF
  void *v22; // [rsp+98h] [rbp+58h] BYREF

  v3 = a1 + 9;
  sub_1802F02D0(a1 + 9);
  i = 0;
  if ( a1[6] )
  {
    v8 = a1[2];
    v22 = 0LL;
    i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 48LL))(v8, &v21);
    if ( i >= 0 )
    {
      sub_18012B434((volatile signed __int32 **)&v22);
      v11 = 0LL;
      i = sub_18008C148(v10, v9, &v22);
      if ( a2 )
      {
        v13 = (_DWORD *)a3;
        while ( i >= 0 )
        {
          if ( (int)sub_1802F45F4(a1 + 5, v12, v13, &v20) >= 0 )
          {
            v19 = 0LL;
            v14 = a1[2];
            sub_180008184(&v19);
            i = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)v14 + 56LL))(
                  v14,
                  v21,
                  (unsigned int)v20,
                  &unk_1806206A0,
                  &v19);
            if ( i >= 0 )
              i = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v22 + 40LL))(v22, v19);
            sub_180008184(&v19);
          }
          ++v11;
          ++v13;
          if ( v11 >= a2 )
          {
            v3 = a1 + 9;
            goto LABEL_12;
          }
        }
      }
      else
      {
LABEL_12:
        if ( i >= 0 )
        {
          v15 = a1[4];
          if ( v15 )
          {
            v16 = 0LL;
            for ( i = sub_1802F54C4(v15, v22); v16 < a2; i = v17 )
            {
              if ( i < 0 )
                break;
              v17 = sub_1802EDD78(v3, a3);
              ++v16;
              a3 += 4LL;
            }
          }
        }
      }
    }
    sub_18012B434((volatile signed __int32 **)&v22);
  }
  return (unsigned int)i;
}
