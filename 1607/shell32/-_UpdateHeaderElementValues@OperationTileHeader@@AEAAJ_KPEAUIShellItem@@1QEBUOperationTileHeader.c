/*
 * XREFs of ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x180163A90
 * Callers:
 *     ?UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@PEA_N@Z @ 0x180163CDC (-UpdateHeader@OperationTileHeader@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W.c)
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x18034A1EC (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x18007A704 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18007D404 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHFormatMessageArgAlloc @ 0x18016305C (SHFormatMessageArgAlloc.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x180163DF4 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z @ 0x180163FE0 (--$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall OperationTileHeader::_UpdateHeaderElementValues(
        OperationTileHeader *this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        const struct OperationTileHeaderPart *a5)
{
  DirectUI::Element **v5; // rdi
  int v6; // ebx
  __int64 v7; // r15
  const unsigned __int16 **v8; // rsi
  __int64 v10; // r10
  int v12; // ecx
  struct IShellItem *v13; // rbx
  ShellItemLink *v14; // rax
  DirectUI::Element *v15; // r14
  DirectUI::Element *v16; // rcx
  char *ContentString; // rax
  const struct DirectUI::PropertyInfo *v19; // rax
  struct IShellItem *v20; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Value *v23; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v24[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[784]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = (DirectUI::Element **)((char *)this + 192);
  v20 = a4;
  v6 = 0;
  v25[0] = 0;
  v7 = 0LL;
  v8 = (const unsigned __int16 **)((char *)a5 + 8);
  v10 = a2;
  while ( v6 >= 0 )
  {
    v12 = *((_DWORD *)v8 - 2);
    switch ( v12 )
    {
      case 0:
        goto LABEL_17;
      case 1:
        v6 = DirectUI::Element::SetContentString(*v5, *v8);
        if ( v6 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(*v5, -1);
          StringCchCatW(v25, 780LL, (char *)*v8);
        }
        goto LABEL_12;
      case 2:
        AddCommas64(v10, v24, 0x28u);
        hMem = 0LL;
        LocalFree(0LL);
        v6 = SHFormatMessageArgAlloc(1280, *v8, 0, 0, (WCHAR *)&hMem, v24);
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::SetContentString(*v5, (const unsigned __int16 *)hMem);
          if ( v6 >= 0 )
          {
            DirectUI::Element::SetLayoutPos(*v5, -1);
            StringCchCatW(v25, 780LL, (char *)hMem);
          }
        }
        LocalFree(hMem);
        goto LABEL_12;
    }
    if ( (unsigned int)(v12 - 3) <= 1 )
    {
      v13 = a4;
      if ( v12 == 3 )
        v13 = a3;
      v14 = (ShellItemLink *)element_cast<ShellItemLink>(*v5);
      v15 = v14;
      if ( v13 )
      {
        v6 = ShellItemLink::SetTarget(v14, v13);
        if ( v6 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(v15, -1);
          v16 = *v5;
          v23 = 0LL;
          ContentString = (char *)DirectUI::Element::GetContentString(v16, &v23);
          StringCchCatW(v25, 780LL, ContentString);
          CValuePtr::Release(&v23);
        }
      }
      else
      {
LABEL_17:
        v6 = DirectUI::Element::SetLayoutPos(*v5, -3);
        if ( v6 >= 0 )
        {
          v19 = DirectUI::Element::ContentProp();
          v6 = DirectUI::Element::RemoveLocalValue(*v5, v19);
        }
      }
LABEL_12:
      a4 = v20;
      v10 = a2;
    }
    ++v7;
    ++v5;
    v8 += 2;
    if ( v7 >= 5 )
    {
      if ( v6 >= 0 )
        DirectUI::Element::SetAccName(this, v25);
      return (unsigned int)v6;
    }
  }
  return (unsigned int)v6;
}
