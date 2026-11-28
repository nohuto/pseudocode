/*
 * XREFs of sub_1803AD3D0 @ 0x1803AD3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003BEA0 @ 0x18003BEA0 (sub_18003BEA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 */

__int64 __fastcall sub_1803AD3D0(__int64 *a1, struct tagVARIANT *a2, int a3)
{
  VARIANTARG *v3; // rsi
  __int64 *v4; // rdi
  __int64 v5; // rdi
  bool v6; // zf
  __int64 v7; // rdi
  int v8; // ebx
  BOOL MouseWithin; // eax
  __int16 v10; // ax
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // r14
  int v18; // [rsp+50h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+38h] BYREF

  v3 = a2;
  v4 = a1;
  if ( a3 == dword_180762930 )
  {
    v5 = sub_18030A118(a1[1]);
    v6 = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 40LL))(v5) == 0;
LABEL_10:
    v3->vt = 11;
    if ( v6 )
      v10 = 0;
    else
      v10 = -1;
    v3->iVal = v10;
    return 0;
  }
  if ( a3 == dword_180762934 )
  {
    v7 = sub_18030A118(a1[1]);
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 88LL))(v7, &v18);
    if ( v8 < 0 )
      return (unsigned int)v8;
    MouseWithin = 1;
    if ( v18 != 1 )
      MouseWithin = v18 == 4;
    goto LABEL_9;
  }
  if ( a3 == dword_180762924 )
  {
    MouseWithin = DirectUI::Element::GetMouseWithin((DirectUI::Element *)a1[1]);
LABEL_9:
    v6 = !MouseWithin;
    goto LABEL_10;
  }
  if ( a3 == dword_180762928 )
  {
    v11 = a1[1];
    pv = 0LL;
    v12 = sub_18030A118(v11);
    CoTaskMemFree(pv);
    v13 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 64LL))(v12, &pv);
LABEL_18:
    v8 = v13;
    if ( v13 >= 0 )
      v8 = sub_18003BEA0((const OLECHAR *)pv, v3);
    CoTaskMemFree(pv);
    return (unsigned int)v8;
  }
  if ( a3 == dword_18076292C )
  {
    v14 = a1[1];
    pv = 0LL;
    v15 = sub_18030A118(v14);
    CoTaskMemFree(pv);
    v13 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v15 + 144LL))(v15, &pv);
    goto LABEL_18;
  }
  if ( a3 != 30005 )
    return (unsigned int)DirectUI::ElementProxy::GetProperty((DirectUI::ElementProxy *)a1, a2, a3);
  v16 = sub_18030A2A8(a1[1]);
  if ( !v16 )
    goto LABEL_26;
  pv = 0LL;
  CoTaskMemFree(0LL);
  v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 96LL))(v16, &pv);
  if ( v8 >= 0 )
    v8 = sub_18003BEA0((const OLECHAR *)pv, v3);
  CoTaskMemFree(pv);
  if ( v8 < 0 )
  {
LABEL_26:
    a3 = 30005;
    a2 = v3;
    a1 = v4;
    return (unsigned int)DirectUI::ElementProxy::GetProperty((DirectUI::ElementProxy *)a1, a2, a3);
  }
  return (unsigned int)v8;
}
