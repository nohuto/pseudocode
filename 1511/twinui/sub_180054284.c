/*
 * XREFs of sub_180054284 @ 0x180054284
 * Callers:
 *     sub_1800547C0 @ 0x1800547C0 (sub_1800547C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800453EC @ 0x1800453EC (sub_1800453EC.c)
 *     sub_18004AE9C @ 0x18004AE9C (sub_18004AE9C.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F39A8 @ 0x1801F39A8 (sub_1801F39A8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180054284(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v8; // r14
  HANDLE Event; // rbx
  int Instance; // ebx
  LPVOID v11; // rdi
  __int64 v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-10h] BYREF
  bool v17; // [rsp+80h] [rbp+30h] BYREF

  ppv[1] = (LPVOID)-2LL;
  v8 = (__int64 *)(a1 + 168);
  if ( *(_QWORD *)(a1 + 168) )
  {
    return 0;
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    sub_180142FFC(v8);
    *v8 = (__int64)Event;
    if ( Event || (Instance = sub_1800B1F90(), Instance >= 0) )
    {
      ppv[0] = 0LL;
      sub_180008184((__int64 *)ppv);
      Instance = CoCreateInstance(&stru_1805FA3B0, 0LL, 0x404u, &stru_1805EF450, ppv);
      if ( Instance < 0 )
        goto LABEL_18;
      v15 = 0LL;
      v11 = ppv[0];
      sub_180008184(&v15);
      Instance = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   &xmmword_18060E358,
                   &xmmword_18060E358,
                   &v15);
      if ( Instance >= 0 )
      {
        Instance = sub_18004AE9C(a2, &v17);
        if ( Instance >= 0 )
        {
          v14 = 0LL;
          if ( v17 )
          {
            sub_18010C694(&v14);
            Instance = sub_1801F39A8(a1, &v14);
          }
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v15 + 24LL))(
                         v15,
                         a2,
                         a3,
                         a4,
                         a1 + 40,
                         v14);
          sub_18010C694(&v14);
        }
      }
      sub_180008184(&v15);
      if ( Instance < 0 )
LABEL_18:
        sub_180142FFC(v8);
      sub_180008184((__int64 *)ppv);
      if ( Instance >= 0 )
        return (unsigned int)sub_1800453EC(v12, *v8, 0x3E8u);
    }
  }
  return (unsigned int)Instance;
}
