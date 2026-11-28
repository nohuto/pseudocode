/*
 * XREFs of ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x180291C70
 * Callers:
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x180291818 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1802918B0 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x180296730 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 */

__int64 __fastcall _GetCachedSTAObject(DWORD tlsThreadRef, int *pfCanCache, CCachedSTAObject **ppgoc)
{
  int v6; // ebp
  HRESULT v7; // edi
  CCachedSTAObject *Value; // rax
  CCachedSTAObject *v9; // rax
  CCachedSTAObject *v10; // rbx
  _APTTYPE apttype; // [rsp+58h] [rbp+10h] BYREF
  int v13; // [rsp+60h] [rbp+18h] BYREF

  *ppgoc = 0LL;
  v6 = 1;
  v7 = -2147467259;
  if ( pfCanCache )
  {
    *pfCanCache = 0;
    if ( CoGetApartmentType(&apttype, (APTTYPEQUALIFIER *)&v13) >= 0
      && (apttype == APTTYPE_MAINSTA || apttype == APTTYPE_STA) )
    {
      goto LABEL_7;
    }
    v6 = 0;
  }
  if ( !v6 )
    return (unsigned int)v7;
LABEL_7:
  Value = (CCachedSTAObject *)TlsGetValue(tlsThreadRef);
  if ( !Value )
  {
    v9 = (CCachedSTAObject *)operator new(0x30uLL, &std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      v9->_tlsThreadRef = 0;
      v9->_punkCached = 0LL;
      v9->_fInitialized = 0;
      v9->_ulCoInitSpyCookie.QuadPart = 0LL;
      v9->__vftable = (CCachedSTAObject_vtbl *)CCachedSTAObject::`vftable';
      v9->_cRef = 1;
    }
    else
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      v10->_tlsThreadRef = tlsThreadRef;
      v7 = CoRegisterInitializeSpy(v10, &v10->_ulCoInitSpyCookie);
      if ( v7 >= 0 )
      {
        v10->_fInitialized = 1;
        if ( !CCachedSTAObject::s_hmod )
          GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
      }
      if ( v7 >= 0 )
      {
        TlsSetValue(tlsThreadRef, v10);
        *ppgoc = v10;
        _InterlockedAdd(&v10->_cRef, 1u);
        v7 = 1;
      }
      CCachedSTAObject::Release((CFileSysBindData *)v10);
    }
    else
    {
      v7 = -2147024882;
    }
LABEL_23:
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_24;
  }
  if ( !Value->_fInitialized )
  {
    if ( !pfCanCache )
      return (unsigned int)v7;
    *pfCanCache = 0;
    v6 = 0;
    goto LABEL_23;
  }
  v7 = 0;
  *ppgoc = Value;
  _InterlockedAdd(&Value->_cRef, 1u);
LABEL_24:
  if ( pfCanCache )
    *pfCanCache = v6;
  return (unsigned int)v7;
}
