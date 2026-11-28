/*
 * XREFs of ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x1800A6674
 * Callers:
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18007EC68 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18007ECD4 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A64B8 (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x180015EE0 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _GetCachedSTAObject(DWORD dwTlsIndex, int *a2, struct CCachedSTAObject **a3)
{
  int v6; // ebp
  HRESULT v7; // edi
  LPVOID Value; // rax
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  APTTYPE pAptType; // [rsp+20h] [rbp-48h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-44h] BYREF

  *a3 = 0LL;
  v6 = 1;
  v7 = -2147467259;
  if ( a2 )
  {
    *a2 = 0;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
      goto LABEL_5;
    v6 = 0;
  }
  if ( !v6 )
    return (unsigned int)v7;
LABEL_5:
  Value = TlsGetValue(dwTlsIndex);
  if ( !Value )
  {
    v10 = operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v11 = v10;
    if ( v10 )
    {
      v10[6] = 0;
      *((_QWORD *)v10 + 4) = 0LL;
      v10[10] = 0;
      *((_QWORD *)v10 + 2) = 0LL;
      *(_QWORD *)v10 = &CCachedSTAObject::`vftable';
      v10[2] = 1;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v11[6] = dwTlsIndex;
      v7 = CoRegisterInitializeSpy((IInitializeSpy *)v11, (ULARGE_INTEGER *)v11 + 2);
      if ( v7 >= 0 )
      {
        v11[10] = 1;
        if ( !CCachedSTAObject::s_hmod )
          GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
      }
      if ( v7 >= 0 )
      {
        TlsSetValue(dwTlsIndex, v11);
        *a3 = (struct CCachedSTAObject *)v11;
        _InterlockedAdd(v11 + 2, 1u);
        v7 = 1;
      }
      CCachedSTAObject::Release((CCachedSTAObject *)v11);
    }
    else
    {
      v7 = -2147024882;
    }
LABEL_22:
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_8;
  }
  if ( !*((_DWORD *)Value + 10) )
  {
    if ( !a2 )
      return (unsigned int)v7;
    *a2 = 0;
    v6 = 0;
    goto LABEL_22;
  }
  v7 = 0;
  *a3 = (struct CCachedSTAObject *)Value;
  _InterlockedAdd((volatile signed __int32 *)Value + 2, 1u);
LABEL_8:
  if ( a2 )
    *a2 = v6;
  return (unsigned int)v7;
}
