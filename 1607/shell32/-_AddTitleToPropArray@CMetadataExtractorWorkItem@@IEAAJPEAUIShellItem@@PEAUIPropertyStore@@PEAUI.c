/*
 * XREFs of ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180259D08
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180423AC4 (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x18001C618 (-_AddToPropArray@CMetadataExtractorWorkItem@@IEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@.c)
 *     ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z @ 0x18001CB4C (-_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVAR.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddTitleToPropArray(
        CMetadataExtractorWorkItem *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3,
        struct IPropertyDescription *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  LPVOID pv; // [rsp+30h] [rbp-29h] BYREF
  struct tagPROPVARIANT v12; // [rsp+38h] [rbp-21h] BYREF
  enum PROPDESC_VIEW_FLAGS v13; // [rsp+50h] [rbp-9h] BYREF
  struct _tagpropertykey v14; // [rsp+58h] [rbp-1h] BYREF

  v8 = ((__int64 (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))a4->lpVtbl->GetPropertyKey)(
         a4,
         &v14);
  if ( v8 >= 0 )
  {
    if ( v14.pid != 10 )
      return (unsigned int)CMetadataExtractorWorkItem::_AddToPropArray(this, a3, a4, 0LL, 0LL);
    v9 = *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 - *(_QWORD *)&v14.fmtid.Data1;
    if ( *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 == *(_QWORD *)&v14.fmtid.Data1 )
      v9 = *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4 - *(_QWORD *)v14.fmtid.Data4;
    if ( v9 )
    {
      return (unsigned int)CMetadataExtractorWorkItem::_AddToPropArray(this, a3, a4, 0LL, 0LL);
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 0LL, &pv);
      if ( v8 >= 0 )
      {
        ((void (__fastcall *)(struct IPropertyDescription *, enum PROPDESC_VIEW_FLAGS *))a4->lpVtbl->GetViewFlags)(
          a4,
          &v13);
        *(_QWORD *)&v12.decVal.scale = 0LL;
        *((_WORD *)&v12.decVal + 8) = 0;
        *(_DWORD *)((char *)&v12.decVal + 18) = 0;
        *((_WORD *)&v12.decVal + 11) = 0;
        v12.vt = 31;
        v12.hVal.QuadPart = (LONGLONG)pv;
        v8 = CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(this, &v14, &v12, (unsigned int)v13, 1);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v8;
}
