/*
 * XREFs of sub_18023EE40 @ 0x18023EE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 *     sub_1802455C8 @ 0x1802455C8 (sub_1802455C8.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_180258A34 @ 0x180258A34 (sub_180258A34.c)
 *     sub_18025A27C @ 0x18025A27C (sub_18025A27C.c)
 *     sub_18025A2E8 @ 0x18025A2E8 (sub_18025A2E8.c)
 *     sub_18025A6A8 @ 0x18025A6A8 (sub_18025A6A8.c)
 */

__int64 __fastcall sub_18023EE40(__int64 a1, const WCHAR *a2, __int64 a3, _QWORD *a4)
{
  int v8; // esi
  __int64 v9; // rdi
  __int64 (__fastcall ***v10)(_QWORD, void *, _QWORD *); // rbx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  const WCHAR *v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+30h] [rbp-10h]
  __int64 v18; // [rsp+38h] [rbp-8h]
  __int64 v19; // [rsp+80h] [rbp+40h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, void *, _QWORD *); // [rsp+98h] [rbp+58h] BYREF

  *a4 = 0LL;
  v15 = 0LL;
  sub_180008184(&v15);
  v8 = sub_18024635C(a1 - 80, &v15);
  if ( v8 >= 0 )
  {
    v20 = 0LL;
    sub_1800CE624((__int64 *)&v20);
    v9 = v15;
    v8 = sub_18025A2E8(v15, &v20);
    if ( v8 >= 0 )
    {
      v10 = v20;
      if ( v20 )
      {
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        sub_1800C57DC((__int64)&v16);
        v17 = -1LL;
        v18 = -1LL;
        v8 = sub_18025A6A8(v9, &v16);
        if ( v8 >= 0 && sub_180203DE4(&v16, a2, -1) == 2 )
        {
          v19 = 0LL;
          sub_180008184(&v19);
          v8 = sub_18025A27C(v9, &v19);
          if ( v8 >= 0 )
          {
            LOBYTE(v12) = 1;
            if ( (unsigned __int8)sub_1802455C8(v11, a3, v19, v12) )
            {
              LOBYTE(v13) = 1;
              v8 = sub_180258A34(*(_QWORD *)(a1 + 368), v13);
              if ( v8 >= 0 )
                v8 = (**v10)(v10, &unk_180620130, a4);
            }
          }
          sub_180008184(&v19);
        }
        sub_1800C57DC((__int64)&v16);
      }
    }
    sub_1800CE624((__int64 *)&v20);
  }
  sub_180008184(&v15);
  return (unsigned int)v8;
}
