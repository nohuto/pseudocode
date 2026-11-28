/*
 * XREFs of sub_1805D5CA8 @ 0x1805D5CA8
 * Callers:
 *     sub_1805D59A4 @ 0x1805D59A4 (sub_1805D59A4.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802D53E8 @ 0x1802D53E8 (sub_1802D53E8.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_18032957C @ 0x18032957C (sub_18032957C.c)
 *     sub_180329604 @ 0x180329604 (sub_180329604.c)
 *     sub_1805D5F1C @ 0x1805D5F1C (sub_1805D5F1C.c)
 */

__int64 __fastcall sub_1805D5CA8(__int64 *a1, _QWORD *a2, struct __ExceptionPtr **a3, __int64 *a4)
{
  _QWORD *v4; // rbp
  __int64 *v5; // r14
  int v8; // edi
  __int64 v9; // rsi
  LPVOID v10; // rax
  void *v11; // rbx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // r12
  _DWORD *Children; // rcx
  char v16; // al
  void *v17; // rbx
  __int64 v18; // rbx
  struct __ExceptionPtr *v19; // rax
  char *v20; // rax
  struct __ExceptionPtr *v21; // rbx
  int v23; // [rsp+20h] [rbp-78h]
  unsigned int v24; // [rsp+30h] [rbp-68h]
  DirectUI::Element *v25; // [rsp+38h] [rbp-60h] BYREF
  DirectUI::Value *v26; // [rsp+40h] [rbp-58h] BYREF
  _DWORD *v27; // [rsp+48h] [rbp-50h] BYREF
  _DWORD *v28; // [rsp+50h] [rbp-48h]

  v4 = a2;
  v5 = a1;
  v8 = sub_1802D53E8(0, 1, a3);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = 0LL;
  v10 = sub_180056694(0x18uLL);
  v11 = v10;
  if ( !v10 )
  {
    v8 = -2147024882;
LABEL_4:
    *a4 = 0LL;
    goto LABEL_5;
  }
  v8 = sub_18032957C((__int64)v10, 0, 1);
  if ( v8 >= 0 )
  {
    v9 = (__int64)v11;
    v8 = 0;
  }
  else
  {
    sub_1802D5774((__int64)v11);
    sub_1800566C0(v11);
  }
  if ( v8 < 0 )
    goto LABEL_4;
  *a4 = v9;
LABEL_5:
  if ( v8 >= 0 )
  {
    v12 = *v5;
    v26 = 0LL;
    v13 = 0;
    v14 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(v12, &v26);
    v28 = Children;
    v24 = 0;
    if ( v4[1] )
    {
      while ( v8 >= 0 )
      {
        if ( Children
          && v13 < (*Children & 0xFFFFFFFu)
          && (v16 = sub_1805D5F1C((LPCWCH)(*(_QWORD *)(*v4 + 8 * v14) + 16LL))) != 0 )
        {
          v24 = ++v13;
        }
        else
        {
          LOBYTE(v23) = 1;
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int, DirectUI::Element **))(*(_QWORD *)v5[4] + 32LL))(
                 v5[4],
                 *(_QWORD *)(*v4 + 8 * v14) + 16LL,
                 *(_QWORD *)(*(_QWORD *)(*v4 + 8 * v14) + 1056LL),
                 *(_QWORD *)(*v4 + 8 * v14) + 536LL,
                 v23,
                 &v25);
          if ( v8 >= 0 )
          {
            v8 = sub_180329604((_DWORD *)*a4, *(_DWORD *)*a4 & 0xFFFFFFF, &v27);
            if ( v8 < 0
              || (*v27 = v14, v8 = sub_1802D5634((__int64)*a3, *(_DWORD *)*a3 & 0xFFFFFFF, (__int64)v25), v8 < 0) )
            {
              DirectUI::Element::Destroy(v25, 0);
            }
          }
          v13 = v24;
          v4 = a2;
          v5 = a1;
        }
        Children = v28;
        if ( (unsigned __int64)++v14 >= v4[1] )
          goto LABEL_24;
      }
    }
    else
    {
LABEL_24:
      if ( v8 >= 0 )
        goto LABEL_26;
    }
    v17 = (void *)*a4;
    sub_1802D5774(*a4);
    sub_1800566C0(v17);
    *a4 = 0LL;
LABEL_26:
    sub_18021A9A4(&v26);
    if ( v8 >= 0 )
      return (unsigned int)v8;
  }
  v18 = 0LL;
  if ( (*(_DWORD *)*a3 & 0xFFFFFFF) != 0 )
  {
    do
    {
      v19 = *a3;
      if ( (*(_DWORD *)*a3 & 0x10000000) != 0 )
        v20 = (char *)*((_QWORD *)v19 + 1);
      else
        v20 = (char *)v19 + 8;
      DirectUI::Element::Destroy(*(DirectUI::Element **)&v20[8 * v18], 0);
      v18 = (unsigned int)(v18 + 1);
    }
    while ( (unsigned int)v18 < (*(_DWORD *)*a3 & 0xFFFFFFFu) );
  }
  v21 = *a3;
  sub_1802D5774((__int64)*a3);
  sub_1800566C0(v21);
  *a3 = 0LL;
  return (unsigned int)v8;
}
