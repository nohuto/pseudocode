/*
 * XREFs of sub_180307860 @ 0x180307860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 *     sub_180307CB0 @ 0x180307CB0 (sub_180307CB0.c)
 *     sub_1803087CC @ 0x1803087CC (sub_1803087CC.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 */

__int64 __fastcall sub_180307860(__int64 a1, DirectUI::Element *a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  __int64 *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  int v16; // eax
  unsigned int v18; // [rsp+40h] [rbp-71h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-6Dh] BYREF
  unsigned int v20; // [rsp+48h] [rbp-69h] BYREF
  __int64 v21; // [rsp+50h] [rbp-61h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-59h]
  int v23; // [rsp+5Ch] [rbp-55h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-51h] BYREF
  __int64 v25; // [rsp+68h] [rbp-49h] BYREF
  _BYTE v26[8]; // [rsp+70h] [rbp-41h] BYREF
  __int64 v27; // [rsp+78h] [rbp-39h]
  __int64 v28; // [rsp+80h] [rbp-31h] BYREF
  __int128 v29; // [rsp+90h] [rbp-21h] BYREF
  int v30; // [rsp+A0h] [rbp-11h]
  __int128 v31; // [rsp+B0h] [rbp-1h] BYREF
  int v32; // [rsp+C0h] [rbp+Fh]

  v27 = a4;
  *a5 = -1;
  if ( !DirectUI::Element::GetIndex(a2) )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 528LL))(
           *(_QWORD *)(a1 + 16),
           0LL,
           &v18);
    if ( v8 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 16) + 32LL))(
                             *(_QWORD *)(a1 + 16),
                             v18,
                             0LL,
                             0LL,
                             0LL,
                             a4);
    return (unsigned int)v8;
  }
  v8 = sub_1803087CC(a1, (_DWORD)a2, (unsigned int)&v28, (unsigned int)v26, (__int64)&v31);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, int *))(**(_QWORD **)(a1 + 16) + 544LL))(
         *(_QWORD *)(a1 + 16),
         &v20,
         &v23);
  if ( v8 < 0 )
    return (unsigned int)v8;
  if ( (unsigned int)sub_1802CCBAC((__int64)&v31, (__int64)&xmmword_18063D268) && DirectUI::Element::GetIndex(a2) == 1 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 528LL))(
           *(_QWORD *)(a1 + 16),
           (int)v20,
           &v19);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 16) + 32LL))(
           *(_QWORD *)(a1 + 16),
           v19,
           0LL,
           0LL,
           0LL,
           a4);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v9 = v19;
LABEL_23:
    *a5 = v9;
    return (unsigned int)v8;
  }
  v10 = v20;
  v19 = v20;
  v11 = v20 + v23 - 1;
  v18 = v11;
  do
  {
    if ( v10 == v11 )
      break;
    v12 = *(__int64 **)(a1 + 16);
    v13 = *v12;
    v22 = v10 + (int)(v11 - v10) / 2;
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, unsigned int *))(v13 + 528))(v12, (int)v22, &v24);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v21 = 0LL;
    v14 = *(_QWORD *)(a1 + 24);
    sub_180008184(&v21);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 120LL))(v14, v24, &v21);
    if ( v8 >= 0 )
    {
      v25 = 0LL;
      v8 = sub_1803847E8(&v21, &v25);
      if ( v8 >= 0 )
      {
        v30 = v32;
        v29 = v31;
        v16 = sub_180307CB0(v15, v22, &v29, v28, v26, v25, &v19, &v18);
        v10 = v19;
        v8 = v16;
        v11 = v18;
      }
      sub_180008184(&v25);
    }
    sub_180008184(&v21);
  }
  while ( v8 >= 0 );
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 528LL))(
           *(_QWORD *)(a1 + 16),
           (int)v10,
           &v18);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 16) + 32LL))(
             *(_QWORD *)(a1 + 16),
             v18,
             0LL,
             0LL,
             0LL,
             v27);
      if ( v8 >= 0 )
      {
        v9 = v18;
        goto LABEL_23;
      }
    }
  }
  return (unsigned int)v8;
}
