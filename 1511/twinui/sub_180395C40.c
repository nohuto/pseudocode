/*
 * XREFs of sub_180395C40 @ 0x180395C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_180396034 @ 0x180396034 (sub_180396034.c)
 */

__int64 __fastcall sub_180395C40(int a1, __int64 a2, int a3, DirectUI::Element *a4)
{
  int v8; // edi
  unsigned int v9; // eax
  _QWORD *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rsi
  _QWORD *v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  DirectUI::Element *v16; // [rsp+38h] [rbp-38h] BYREF
  DirectUI::Element *v17; // [rsp+40h] [rbp-30h]
  unsigned int v18; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v20[3]; // [rsp+58h] [rbp-18h] BYREF
  char v21; // [rsp+B8h] [rbp+48h] BYREF

  v18 = 0;
  v17 = a4;
  DirectUI::Element::StartDefer(a4, &v18);
  v8 = DirectUI::Element::DestroyAll(a4, 1);
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    v8 = sub_1802D55A0((__int64)&v19, 0, 0);
    if ( v8 < 0 )
      goto LABEL_14;
    while ( 1 )
    {
      sub_180008184(&v15);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, char *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &v15,
             &v21) )
      {
        break;
      }
      v16 = 0LL;
      v8 = sub_180396034(a1, v15, 0, a3, (__int64)&v16);
      if ( v8 < 0 )
        goto LABEL_14;
      v8 = sub_1802D5634((__int64)&v19, v19 & 0xFFFFFFF, (__int64)v16);
      if ( v8 < 0 )
      {
        DirectUI::Element::Destroy(v16, 0);
        break;
      }
    }
    if ( v8 < 0 )
    {
LABEL_14:
      v9 = v19;
    }
    else
    {
      v9 = v19;
      if ( (v19 & 0xFFFFFFF) != 0 )
      {
        v10 = v20;
        if ( (v19 & 0x10000000) != 0 )
          v10 = (_QWORD *)v20[0];
        v8 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD *, _QWORD))(*(_QWORD *)a4 + 128LL))(
               a4,
               v10,
               v19 & 0xFFFFFFF);
        v9 = v19;
      }
      if ( v8 >= 0 )
        goto LABEL_21;
    }
    if ( (v9 & 0xFFFFFFF) != 0 )
    {
      v11 = 0LL;
      v12 = v9 & 0xFFFFFFF;
      do
      {
        v13 = v20;
        if ( (v9 & 0x10000000) != 0 )
          v13 = (_QWORD *)v20[0];
        DirectUI::Element::Destroy((DirectUI::Element *)v13[v11], 0);
        v9 = v19;
        ++v11;
        --v12;
      }
      while ( v12 );
    }
    v19 = v9 & 0xF0000000;
LABEL_21:
    sub_1802D5774((__int64)&v19);
    sub_180008184(&v15);
  }
  if ( v18 )
    DirectUI::Element::EndDefer(v17, v18);
  return (unsigned int)v8;
}
