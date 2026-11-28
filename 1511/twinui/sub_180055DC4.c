/*
 * XREFs of sub_180055DC4 @ 0x180055DC4
 * Callers:
 *     sub_1800591D4 @ 0x1800591D4 (sub_1800591D4.c)
 * Callees:
 *     sub_18004B50C @ 0x18004B50C (sub_18004B50C.c)
 *     sub_180053944 @ 0x180053944 (sub_180053944.c)
 *     sub_1800555A4 @ 0x1800555A4 (sub_1800555A4.c)
 *     sub_180055648 @ 0x180055648 (sub_180055648.c)
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_180058CF0 @ 0x180058CF0 (sub_180058CF0.c)
 *     sub_1800590FC @ 0x1800590FC (sub_1800590FC.c)
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180055DC4(IUnknown *pUnk, char a2)
{
  int Element; // esi
  DirectUI::DUIXmlParser *v5; // rax
  int v6; // ebx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  DWORD v9; // eax
  IUnknown_vtbl *v10; // r14
  __int64 v12[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-28h]
  _QWORD v16[2]; // [rsp+60h] [rbp-20h] BYREF
  char v17; // [rsp+70h] [rbp-10h]
  volatile signed __int32 *v18; // [rsp+78h] [rbp-8h]
  DWORD v19; // [rsp+B0h] [rbp+30h] BYREF
  volatile signed __int32 *v20; // [rsp+C0h] [rbp+40h] BYREF
  char v21; // [rsp+C8h] [rbp+48h] BYREF

  v12[1] = -2LL;
  if ( LODWORD(pUnk[5].__vftable) == -2147024875 )
    LODWORD(pUnk[5].__vftable) = sub_180058198(&stru_18075DE20);
  Element = (int)pUnk[5].__vftable;
  if ( Element >= 0 )
  {
    v5 = (DirectUI::DUIXmlParser *)sub_1800580E8(&stru_18075DE20);
    Element = DirectUI::DUIXmlParser::CreateElement(
                v5,
                L"idImmersiveSplashLayout",
                0LL,
                0LL,
                0LL,
                (struct DirectUI::Element **)&pUnk[8]);
    if ( Element >= 0 )
    {
      v20 = 0LL;
      sub_18012CC14(&v20);
      Element = sub_180055648(pUnk, (__int64 *)&v20);
      if ( Element < 0 )
        goto LABEL_20;
      sub_180053944(&v14, (__int64 *)&pUnk[14]);
      sub_180053944(v16, &v14);
      v17 = a2;
      v18 = v20;
      if ( v20 )
        _InterlockedIncrement(v20);
      v6 = HIDWORD(pUnk[16].__vftable);
      v7 = (_QWORD *)sub_180058CF0(&v21, v16);
      Element = sub_1800F16B0(3, 2, v6, 0, *v7, APTTYPE_STA);
      sub_18013290C(&v21);
      sub_1800590FC(v16);
      if ( (unsigned int)sub_18005E6E0() )
      {
        v9 = GetSysColor(5) | 0xFF000000;
        v19 = v9;
      }
      else
      {
        v13[0] = &v19;
        v13[1] = pUnk;
        if ( (int)sub_18004B50C((__int64)v13) < 0 )
          goto LABEL_12;
        v9 = v19;
      }
      Element = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)pUnk[8].__vftable, v9);
LABEL_12:
      if ( v15 )
        sub_18011F294(v15, v8);
      if ( Element >= 0 )
      {
        v10 = pUnk[8].__vftable;
        if ( (IUnknown *)v10[8].QueryInterface != pUnk )
        {
          ((void (__fastcall *)(IUnknown *))pUnk->AddRef)(pUnk);
          v12[0] = (__int64)v10[8].QueryInterface;
          v10[8].QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))pUnk;
          sub_1800555A4(v12);
        }
        goto LABEL_17;
      }
LABEL_20:
      DirectUI::Element::Destroy((DirectUI::Element *)pUnk[8].__vftable, 1);
      pUnk[8].__vftable = 0LL;
LABEL_17:
      sub_18012CC14(&v20);
    }
  }
  return (unsigned int)Element;
}
