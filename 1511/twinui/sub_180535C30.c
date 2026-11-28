/*
 * XREFs of sub_180535C30 @ 0x180535C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C00A0 @ 0x1800C00A0 (sub_1800C00A0.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180535C30(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 (__fastcall ***a3)(_QWORD, _DWORD *, __int64),
        __int64 a4,
        __int64 a5)
{
  __int64 *v5; // r15
  int v9; // esi
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rsi
  _QWORD *v14; // r15
  __int64 v15; // rdx
  unsigned int v16; // r14d
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r14
  __int64 v20; // rsi
  __int64 v22; // [rsp+90h] [rbp+28h]

  v5 = (__int64 *)(a1 + 48);
  *(_OWORD *)(a1 + 200) = *(_OWORD *)a5;
  *(_OWORD *)(a1 + 216) = *(_OWORD *)(a5 + 16);
  *(_QWORD *)(a1 + 232) = *(_QWORD *)(a5 + 32);
  *(_QWORD *)(a1 + 192) = a4;
  sub_18012DECC((volatile signed __int32 **)(a1 + 48));
  v9 = (**a2)(a2, &unk_180616740, v5);
  if ( v9 >= 0 )
  {
    if ( a3 )
    {
      sub_180008184((__int64 *)(a1 + 56));
      v9 = (**a3)(a3, dword_1805EE458, a1 + 56);
    }
    if ( v9 >= 0 )
    {
      v10 = *(_DWORD *)(a1 + 68);
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 == 1 )
            {
              v13 = *v5;
              v14 = (_QWORD *)(a1 + 184);
              sub_180008184((__int64 *)(a1 + 184));
              v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD *, __int64))(*(_QWORD *)v13 + 96LL))(
                     v13,
                     *(_QWORD *)(a1 + 56),
                     0LL,
                     0x100000001LL,
                     dword_1805EE458,
                     a1 + 184);
              if ( v9 >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v14 + 56LL))(*v14, 1LL);
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v14 + 32LL))(*v14, v15, 0LL, 0LL);
              }
            }
            else
            {
              return (unsigned int)-2147467259;
            }
          }
          else
          {
            v16 = sub_180140BA4(0x490u);
            v17 = *v5;
            LODWORD(v22) = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
            HIDWORD(v22) = *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 128);
            sub_180008184((__int64 *)(a1 + 184));
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD *, __int64))(*(_QWORD *)v17 + 96LL))(
                   v17,
                   *(_QWORD *)(a1 + 56),
                   v16,
                   v22,
                   dword_1805EE458,
                   a1 + 184);
            if ( v9 >= 0 )
              return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 184)
                                                                                              + 32LL))(
                                     *(_QWORD *)(a1 + 184),
                                     v18,
                                     0LL,
                                     0LL);
          }
        }
        else
        {
          return 0;
        }
      }
      else
      {
        v9 = -2147467259;
        v19 = sub_1800C00A0(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 40));
        if ( v19 )
        {
          v20 = *v5;
          sub_180008184((__int64 *)(a1 + 184));
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _DWORD *, __int64))(*(_QWORD *)v20 + 64LL))(
                 v20,
                 *(_QWORD *)(a1 + 56),
                 v19,
                 0LL,
                 0LL,
                 0LL,
                 dword_1805EE458,
                 a1 + 184);
          if ( v9 >= 0 )
          {
            if ( *(_BYTE *)(a1 + 156) )
              (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 184) + 56LL))(*(_QWORD *)(a1 + 184), 1LL);
          }
        }
      }
    }
  }
  return (unsigned int)v9;
}
