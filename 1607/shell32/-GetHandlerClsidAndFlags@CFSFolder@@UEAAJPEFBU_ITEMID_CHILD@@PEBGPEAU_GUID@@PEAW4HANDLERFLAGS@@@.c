/*
 * XREFs of ?GetHandlerClsidAndFlags@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180172620
 * Callers:
 *     ?_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@KAEBU_GUID@@PEAPEAX@Z @ 0x18014DB08 (-_GetDelayedPropertyStore@CFSPropertyStoreFactory@@AEAAJW4GETPROPERTYSTOREFLAGS@@AEBU_tagpropert.c)
 *     ?_GetInnateStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpropertykey@@PEAPEAU2@@Z @ 0x18014DEE4 (-_GetInnateStore@CFSPropertyStoreFactory@@AEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@AEBU_tagpr.c)
 *     ?_ShouldGetFallBackStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18014E088 (-_ShouldGetFallBackStore@CFSPropertyStoreFactory@@AEAA_NPEFBUIDFOLDER@@W4GETPROPERTYSTOREFLAGS@@.c)
 *     ?GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18014E4C0 (-GetPropertyStoreForKeys@CFSPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREF.c)
 * Callees:
 *     ?UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z @ 0x18009377C (-UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800FFDF4 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     IDListContainerIsConsistent @ 0x18010070C (IDListContainerIsConsistent.c)
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x18016D160 (-Release@CFSFolder@@UEAAKXZ.c)
 *     ?GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180174F40 (-GetHandlerClsidAndFlags@CFileSysItemString@@QEAAJPEBGPEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x18027D764 (-UShortAdd@@YAJGGPEAG@Z.c)
 */

__int64 __fastcall CFSFolder::GetHandlerClsidAndFlags(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const unsigned __int16 *a3,
        struct _GUID *a4,
        enum HANDLERFLAGS *a5)
{
  const struct IDFOLDER *v6; // r9
  const struct _ITEMIDLIST_RELATIVE *v8; // r14
  const struct _ITEMID_CHILD *v10; // rdi
  const struct _ITEMID_CHILD *v11; // rbx
  const struct IDFOLDER *v12; // rsi
  unsigned __int64 *v13; // r8
  _BYTE *v14; // rdx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  unsigned int HandlerClsidAndFlags; // eax
  CFSFolder *v19; // rcx
  unsigned int v20; // ebx
  void (*v21)(void); // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int64 v25; // rsi
  BOOL IsConsistent; // eax
  unsigned __int16 v27; // [rsp+20h] [rbp-E0h] BYREF
  enum HANDLERFLAGS *v28; // [rsp+28h] [rbp-D8h]
  _QWORD v29[70]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+260h] [rbp+160h]
  __int64 v31; // [rsp+268h] [rbp+168h]
  CFSFolder *v32; // [rsp+270h] [rbp+170h]

  v6 = 0LL;
  v28 = a5;
  v8 = a2;
  v10 = a2;
  if ( a2 )
  {
    while ( *(_WORD *)a2 )
    {
      v10 = a2;
      a2 = (const struct _ITEMID_CHILD *)((char *)a2 + *(unsigned __int16 *)a2);
    }
    v11 = 0LL;
    if ( v10 && *(_WORD *)v10 > 0xBu )
    {
      if ( (*((_BYTE *)v10 + 2) & 0x70) == 0x30 )
      {
        v11 = v10;
      }
      else if ( *(_DWORD *)((char *)v10 + 6) == 1179862595 )
      {
        v11 = (const struct _ITEMID_CHILD *)((char *)v10 + 10);
        v25 = *((unsigned __int16 *)v10 + 2);
        if ( v25 > (unsigned __int64)*(unsigned __int16 *)v10 - 4
          || (IsConsistent = IDListContainerIsConsistent(
                               (LPCITEMIDLIST)((char *)v10 + 10),
                               *((unsigned __int16 *)v10 + 2)),
              v6 = 0LL,
              !IsConsistent)
          || (int)UShortAdd(*(_WORD *)v11, 6u, &v27) < 0
          || (_WORD)v25 != v27 )
        {
          v11 = v6;
        }
      }
    }
    v12 = v6;
    if ( v11 && *(_WORD *)v11 >= 0xEu )
    {
      if ( ILFindHiddenIDOn((const ITEMIDLIST *)v10, -1091633148, 0) || (*((_BYTE *)v11 + 2) & 0x34) != 0x34 )
      {
        v14 = (char *)v11 + 14;
        v15 = *(unsigned __int16 *)v11 - 14;
        v16 = v15;
        if ( v11 == (const struct _ITEMID_CHILD *)-14LL )
          goto LABEL_36;
        if ( (unsigned __int64)v15 > 0x7FFFFFFF )
          goto LABEL_36;
        v17 = 0;
        if ( !v16 )
          goto LABEL_36;
        do
        {
          if ( !*v14 )
            break;
          ++v14;
          --v16;
        }
        while ( v16 );
        if ( !v16 )
LABEL_36:
          v17 = -2147024809;
      }
      else
      {
        v17 = UnalignedStringCbLengthW((const unsigned __int16 *)v11 + 7, *(unsigned __int16 *)v11 - 14, v13);
      }
      if ( v17 >= 0 )
        v12 = v11;
    }
  }
  else
  {
    v12 = 0LL;
  }
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v29, (CFSFolder *)((char *)this - 312), v8, v12);
  HandlerClsidAndFlags = CFileSysItemString::GetHandlerClsidAndFlags((CFileSysItemString *)v29, a3, a4, v28);
  v19 = v32;
  v20 = HandlerClsidAndFlags;
  v32 = 0LL;
  v29[0] = &CFileSysItemString::`vftable';
  if ( v19 )
  {
    v21 = *(void (**)(void))(*(_QWORD *)v19 + 16LL);
    if ( (char *)v21 == (char *)CFSFolder::Release )
      CFSFolder::Release(v19);
    else
      v21();
  }
  v22 = v30;
  v30 = 0LL;
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  v23 = v31;
  v31 = 0LL;
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  v29[0] = &CFileExtension::`vftable';
  CoTaskMemFree((LPVOID)v29[1]);
  CoTaskMemFree((LPVOID)v29[2]);
  return v20;
}
