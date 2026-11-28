/*
 * XREFs of ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x1802A1A38
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1802ABBDC (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18008CB7C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18029E7B0 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z @ 0x1802A8604 (-_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180474EA4 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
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
  __int64 v19; // rsi
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  int v22; // eax
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // rsi
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  struct DirectUI::Value *v29; // rbx
  const struct DirectUI::PropertyInfo *v30; // rax
  struct DirectUI::Element *v31; // [rsp+38h] [rbp-38h] BYREF
  struct DirectUI::Element *v32; // [rsp+40h] [rbp-30h] BYREF
  DirectUI::Value *v33; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  int v35; // [rsp+58h] [rbp-18h]
  int v36; // [rsp+5Ch] [rbp-14h]
  int v37; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v8 = 0;
  LODWORD(v33) = (_DWORD)a4;
  v10 = CDUIResourceManager::CreateElement(a1, L"idCustomConflictInterrupt", a1, a4, 0LL, &v32);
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
      v37 = 6;
      if ( (a8 & 0x1000) == 0 )
      {
        v35 = 5;
        v36 = 4;
        goto LABEL_11;
      }
      v36 = 5;
    }
    else
    {
      v36 = 6;
    }
    v35 = 4;
LABEL_11:
    v19 = 0LL;
    do
    {
      v13 = ConflictInterruptElement::_CreateItemTile(a1, a5, a6, (unsigned int)v33, *(&v35 + v19), &v31);
      v14 = v13;
      if ( v13 < 0 )
      {
        v15 = 2107LL;
        goto LABEL_31;
      }
      v20 = StrToID(L"eltItemTileContainer");
      v21 = DirectUI::Element::FindDescendent(a1, v20);
      v22 = DirectUI::Element::Add(v21, v31);
      v14 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x841,
          (__int64)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)v22);
        DirectUI::Element::Destroy(v31, 0);
        goto LABEL_32;
      }
      if ( !v19 )
        DirectUI::Element::SetID(v31, L"IdTileDefault");
      ++v19;
    }
    while ( v19 < 3LL - ((a8 & 0xC00) != 3072) );
    if ( (a8 & 0x100) != 0 )
    {
      v23 = StrToID(L"eltInterruptDoForAll");
      v24 = DirectUI::Element::FindDescendent(a1, v23);
      v25 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)v24);
      v26 = v25;
      if ( v25 )
      {
        v13 = DirectUI::Element::SetLayoutPos(v25, 1);
        v14 = v13;
        if ( v13 < 0 )
        {
          v15 = 2130LL;
          goto LABEL_31;
        }
        v13 = DirectUI::Element::SetEnabled(v26, 1);
        v14 = v13;
        if ( v13 < 0 )
        {
          v15 = 2131LL;
          goto LABEL_31;
        }
        v13 = DirectUI::Element::SetSelected(v26, 1);
        v14 = v13;
        if ( v13 < 0 )
        {
          v15 = 2132LL;
          goto LABEL_31;
        }
        v27 = StrToID(L"eltInterruptDoForAllLabel");
        v28 = DirectUI::Element::FindDescendent(v26, v27);
        v33 = 0LL;
        if ( v28 )
        {
          if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v28 + 24LL))(
                 v28,
                 &v33) )
          {
            v29 = v33;
            v30 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp();
            DirectUI::Element::SetValue(v26, v30, 1, v29);
          }
        }
        CValuePtr::Release(&v33);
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
