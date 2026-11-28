/*
 * XREFs of sub_18033E6A0 @ 0x18033E6A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_18033E9CC @ 0x18033E9CC (sub_18033E9CC.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

void __fastcall sub_18033E6A0(__int64 a1, __int64 a2, __int64 a3)
{
  wchar_t **v4; // r14
  unsigned int v5; // esi
  int v6; // edi
  __int16 v7; // bx
  __int64 v8; // rax
  __int64 v9; // r13
  char *v10; // r12
  __int64 v11; // r14
  __int64 v12; // r15
  unsigned __int64 v13; // rcx
  int v14; // eax
  _DWORD *v15; // rcx
  __int64 v16; // rcx
  int v17; // ebx
  int v18; // eax
  char *v19; // rcx
  int v20; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v21; // [rsp+28h] [rbp-48h]
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h]
  __int64 v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h]
  char *v26; // [rsp+50h] [rbp-20h] BYREF
  __int64 v27; // [rsp+58h] [rbp-18h]
  __int64 v28; // [rsp+60h] [rbp-10h]
  __int64 v29; // [rsp+68h] [rbp-8h]
  __int64 (*v32)(void); // [rsp+C8h] [rbp+58h] BYREF

  v32 = DirectUI::TouchButton::Click;
  if ( sub_1801EF2C8((_QWORD *)(a3 + 8), (__int64 (__fastcall **)(char *))&v32) )
  {
    LODWORD(v32) = -1;
    v4 = &off_1806BA7F8;
    v5 = 0;
    v6 = -2147418113;
    do
    {
      if ( v6 >= 0 )
        break;
      v7 = StrToID(*v4);
      if ( DirectUI::Element::GetID(*(DirectUI::Element **)a3) == v7 )
      {
        LODWORD(v32) = v5;
        v6 = 0;
      }
      ++v5;
      v4 += 2;
    }
    while ( v5 < 4 );
    v8 = a1;
    v9 = 0LL;
    v24 = 0LL;
    v10 = 0LL;
    v25 = 0LL;
    v11 = 0LL;
    v28 = 0LL;
    v12 = 0LL;
    v29 = 0LL;
    v13 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v21 = 0LL;
    if ( *(_QWORD *)(a1 + 48) )
    {
      while ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(v8 + 128) + 24LL))(
               *(_QWORD *)(v8 + 128),
               **(_QWORD **)(*(_QWORD *)(v8 + 40) + 8 * v13),
               &v20);
        if ( v6 >= 0 )
        {
          v6 = 0;
          if ( v11 != v25 || (v14 = sub_1805C9B7C(&v22, v11 + 1), v11 = v23, v6 = v14, v9 = v22, v14 >= 0) )
          {
            v23 = ++v11;
            v15 = (_DWORD *)(v9 + 4 * v11 - 4);
            if ( v15 )
              *v15 = v20;
          }
          if ( v6 >= 0 )
          {
            v16 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8 * v21);
            v17 = (int)v32;
            if ( *(_DWORD *)(v16 + 24) < (unsigned int)v32 )
              v17 = *(_DWORD *)(v16 + 24);
            v6 = 0;
            if ( v12 != v29 || (v18 = sub_1805C9B7C(&v26, v12 + 1), v12 = v27, v6 = v18, v10 = v26, v18 >= 0) )
            {
              v27 = ++v12;
              v19 = &v10[4 * v12 - 4];
              if ( v19 )
                *(_DWORD *)v19 = dword_1806BA7F0[4 * v17];
            }
          }
        }
        v8 = a1;
        v13 = v21 + 1;
        v21 = v13;
        if ( v13 >= *(_QWORD *)(a1 + 48) )
          goto LABEL_22;
      }
    }
    else
    {
LABEL_22:
      if ( v6 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, char *, _QWORD))(**(_QWORD **)(v8 + 104) + 408LL))(
          *(_QWORD *)(v8 + 104),
          v9,
          v10,
          (unsigned int)v11);
        *(_BYTE *)(a3 + 16) = 1;
        sub_18033E9CC(a1);
      }
    }
    if ( v10 )
      CoTaskMemFree(v10);
    sub_1801E312C((__int64)&v22);
  }
}
