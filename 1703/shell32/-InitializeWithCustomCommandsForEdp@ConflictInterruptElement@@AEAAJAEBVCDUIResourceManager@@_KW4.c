/*
 * XREFs of ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x1802A5388
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1802AEE30 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800C2A54 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1802A2130 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z @ 0x1802ABACC (-_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804726E4 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall ConflictInterruptElement::InitializeWithCustomCommandsForEdp(
        CDUIResourceManager *a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8)
{
  unsigned int v8; // edi
  int v10; // eax
  unsigned int v11; // ebx
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rbx
  unsigned __int16 v17; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v19; // ecx
  __int64 v20; // r12
  __int64 i; // rsi
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  int v24; // eax
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  DirectUI::Element *v27; // rax
  DirectUI::Element *v28; // rsi
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // rax
  struct DirectUI::Value *v31; // rbx
  const struct DirectUI::PropertyInfo *v32; // rax
  unsigned int v33; // [rsp+30h] [rbp-40h]
  DirectUI::Value *v34; // [rsp+40h] [rbp-30h] BYREF
  struct DirectUI::Element *v35; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  int v37; // [rsp+58h] [rbp-18h]
  int v38; // [rsp+5Ch] [rbp-14h]
  int v39; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v8 = 0;
  v33 = (unsigned int)a4;
  v10 = CDUIResourceManager::CreateElement(a1, L"idCustomConflictInterrupt", a1, a4, 0LL, &v35);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x816,
      (__int64)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  v13 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a5 + 32LL))(a5, &pv);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v16 = (const unsigned __int16 *)pv;
    v17 = StrToID(L"eltConflictInterruptDescription");
    Descendent = DirectUI::Element::FindDescendent(a1, v17);
    DirectUI::Element::SetContentString(Descendent, v16);
    if ( (a8 & 0xC00) == 0xC00 )
    {
      v19 = 3;
      v39 = 6;
      if ( (a8 & 0x1000) == 0 )
      {
        v37 = 5;
        v38 = 4;
        goto LABEL_11;
      }
      v38 = 5;
    }
    else
    {
      v19 = 2;
      v38 = 6;
    }
    v37 = 4;
LABEL_11:
    v20 = v19;
    for ( i = 0LL; i < v20; ++i )
    {
      v13 = ConflictInterruptElement::_CreateItemTile(a1, a5, a6, v33, *(&v37 + i), &v34);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 2107LL;
        goto LABEL_31;
      }
      v22 = StrToID(L"eltItemTileContainer");
      v23 = DirectUI::Element::FindDescendent(a1, v22);
      v24 = DirectUI::Element::Add(v23, v34);
      v14 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x841,
          (__int64)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)v24);
        DirectUI::Element::Destroy(v34, 0);
        goto LABEL_32;
      }
      if ( !i )
        DirectUI::Element::SetID(v34, L"IdTileDefault");
    }
    if ( (a8 & 0x100) != 0 )
    {
      v25 = StrToID(L"eltInterruptDoForAll");
      v26 = DirectUI::Element::FindDescendent(a1, v25);
      v27 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)v26);
      v28 = v27;
      if ( v27 )
      {
        v13 = DirectUI::Element::SetLayoutPos(v27, 1);
        v14 = v13;
        if ( v13 < 0 )
        {
          v15 = 2130LL;
          goto LABEL_31;
        }
        v13 = DirectUI::Element::SetEnabled(v28, 1);
        v14 = v13;
        if ( v13 < 0 )
        {
          v15 = 2131LL;
          goto LABEL_31;
        }
        v13 = DirectUI::Element::SetSelected(v28, 1);
        v14 = v13;
        if ( v13 < 0 )
        {
          v15 = 2132LL;
          goto LABEL_31;
        }
        v29 = StrToID(L"eltInterruptDoForAllLabel");
        v30 = DirectUI::Element::FindDescendent(v28, v29);
        v34 = 0LL;
        if ( v30 )
        {
          if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v30 + 24LL))(
                 v30,
                 &v34) )
          {
            v31 = v34;
            v32 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp();
            DirectUI::Element::SetValue(v28, v32, 1, v31);
          }
        }
        CValuePtr::Release(&v34);
      }
    }
    goto LABEL_33;
  }
  v15 = 2074LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v15,
    (__int64)"shell\\shell32\\operationstatusmgr.cpp",
    (const char *)(unsigned int)v13);
LABEL_32:
  v8 = v14;
LABEL_33:
  CoTaskMemFree(pv);
  return v8;
}
