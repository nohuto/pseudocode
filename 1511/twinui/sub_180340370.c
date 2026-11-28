/*
 * XREFs of sub_180340370 @ 0x180340370
 * Callers:
 *     sub_180340FE4 @ 0x180340FE4 (sub_180340FE4.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033F8EC @ 0x18033F8EC (sub_18033F8EC.c)
 *     sub_180340B74 @ 0x180340B74 (sub_180340B74.c)
 */

__int64 __fastcall sub_180340370(__int64 a1, DirectUI::Element *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdi
  __int64 v8; // rbx
  int Width; // eax
  int v10; // ecx
  int v11; // edx
  bool v12; // zf
  __int64 v13; // rbx
  __int64 v14; // rax
  bool IsRTL; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 result; // rax
  DirectUI::Element *v19; // [rsp+30h] [rbp-49h] BYREF
  __int64 v20; // [rsp+38h] [rbp-41h] BYREF
  __int64 v21; // [rsp+40h] [rbp-39h] BYREF
  __int128 v22; // [rsp+48h] [rbp-31h]
  DirectUI::Element **v23; // [rsp+58h] [rbp-21h]
  __int128 v24; // [rsp+60h] [rbp-19h] BYREF
  DirectUI::Element **v25; // [rsp+70h] [rbp-9h]
  __int128 v26; // [rsp+80h] [rbp+7h] BYREF

  *(_QWORD *)(a1 + 48) = a2;
  v19 = a2;
  *(_QWORD *)(a1 + 24) = a3;
  sub_1800CE5C0((__int64 *)(a1 + 40), a4);
  v7 = *(_QWORD *)(a1 + 40);
  v26 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v7 + 216LL))(
    v7,
    *((_QWORD *)v19 + 30),
    0LL,
    0LL,
    &v26);
  *(_DWORD *)(a1 + 72) = v26;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a4 + 224LL))(a4, &v20);
  Width = DirectUI::Element::GetWidth(v19);
  *(_QWORD *)&v22 = a1;
  v10 = *(_DWORD *)(v8 + 4) + Width;
  v11 = 1;
  *(_DWORD *)(a1 + 76) = v10 / 2;
  *(_DWORD *)(a1 + 80) = v10 - v10 / 2;
  v12 = *(_QWORD *)(a3 + 16) == 0LL;
  *((_QWORD *)&v22 + 1) = &v26;
  v23 = &v19;
  v25 = &v19;
  v24 = v22;
  if ( !v12 )
  {
    v13 = 0LL;
    do
    {
      if ( (unsigned int)v13 >= *(_DWORD *)(a3 + 4) )
        break;
      v14 = *(_QWORD *)(a3 + 16);
      if ( *(_DWORD *)(v14 + 24 * v13) == 1 )
        v11 = sub_18033F8EC((__int64)&v24, (__int64 *)(v14 + 8 + 24 * v13), (__int64 *)(v14 + 16 + 24 * v13));
      v13 = (unsigned int)(v13 + 1);
    }
    while ( v11 );
  }
  IsRTL = DirectUI::Element::IsRTL(v19);
  v16 = *((_QWORD *)v19 + 30);
  if ( IsRTL )
  {
    sub_180340B74(a1, v16, 0LL, &v21);
    v17 = 1LL;
  }
  else
  {
    sub_180340B74(a1, v16, 1LL, &v21);
    v17 = 0LL;
  }
  sub_180340B74(a1, *((_QWORD *)v19 + 30), v17, &v20);
  if ( v21 )
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(v21 + 240);
  else
    *(_QWORD *)(a1 + 56) = -1LL;
  result = v20;
  if ( v20 )
  {
    result = *(_QWORD *)(v20 + 240);
    *(_QWORD *)(a1 + 64) = result;
  }
  else
  {
    *(_QWORD *)(a1 + 64) = -1LL;
  }
  return result;
}
