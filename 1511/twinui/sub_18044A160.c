/*
 * XREFs of sub_18044A160 @ 0x18044A160
 * Callers:
 *     sub_1804484C8 @ 0x1804484C8 (sub_1804484C8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020D9D4 @ 0x18020D9D4 (sub_18020D9D4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18044A160(__int64 a1, volatile signed __int32 **a2, int a3, __int64 a4)
{
  volatile signed __int32 *v8; // rbp
  volatile signed __int32 *v9; // rbx
  __int64 (__fastcall *v10)(volatile signed __int32 *); // rbp
  int v11; // ebp
  const wchar_t *StringRawBuffer; // rax
  __int64 v13; // rcx
  volatile signed __int32 *v14; // rbx
  __int64 (__fastcall *v15)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v17; // [rsp+70h] [rbp+8h] BYREF
  volatile signed __int32 **v18; // [rsp+78h] [rbp+10h]

  v18 = a2;
  v8 = *a2;
  if ( *(volatile signed __int32 **)(a1 + 64) != *a2 )
  {
    v17 = *a2;
    sub_180007414(&v17);
    v9 = *(volatile signed __int32 **)(a1 + 64);
    *(_QWORD *)(a1 + 64) = v8;
    if ( v9 )
    {
      v10 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL);
      if ( v10 == sub_18011ABA0 )
        sub_18011ABA0(v9);
      else
        v10(v9);
    }
  }
  sub_180008134((__int64 *)(a1 + 72), a4);
  *(_DWORD *)(a1 + 120) = a3;
  sub_180008184((__int64 *)(a1 + 112));
  v11 = SHELL32_923(a4, &stru_1805F5EB8, a1 + 112);
  if ( v11 >= 0 )
  {
    v11 = sub_18020D9D4(*(IUnknown **)(a1 + 112), (_QWORD *)(a1 + 104), 0LL);
    if ( (qword_18075F640 & 8) != 0 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 104), 0LL);
      sub_1800E847C(v13, &stru_18065B490, StringRawBuffer);
    }
  }
  v14 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL);
    if ( v15 == sub_18011ABA0 )
      sub_18011ABA0(v14);
    else
      v15(v14);
  }
  return (unsigned int)v11;
}
