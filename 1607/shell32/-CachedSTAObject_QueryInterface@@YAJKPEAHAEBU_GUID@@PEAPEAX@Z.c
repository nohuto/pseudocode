/*
 * XREFs of ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x1800AE0E0
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800407A8 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800424C0 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CRecycleBinManager_CreateInstance @ 0x1800ADF90 (CRecycleBinManager_CreateInstance.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18029E604 (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1804FDBEC (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180040F20 (-QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800AACB0 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AF320 (-QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CachedSTAObject_QueryInterface(DWORD dwTlsIndex, int *a2, const struct _GUID *a3, void **a4)
{
  HRESULT v8; // ebx
  ULARGE_INTEGER *v9; // rbp
  int v10; // r14d
  volatile signed __int32 *Value; // rax
  CRecycleBinManager *QuadPart; // rcx
  HRESULT (__fastcall *v13)(CThumbnailAdornerFactory *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  ULARGE_INTEGER *v16; // rdi
  APTTYPE pAptType; // [rsp+24h] [rbp-64h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+28h] [rbp-60h] BYREF

  *a4 = 0LL;
  if ( a2 )
    *a2 = 0;
  v8 = 1;
  if ( dwTlsIndex != -1 )
  {
    v9 = 0LL;
    v10 = 1;
    v8 = -2147467259;
    if ( a2 )
    {
      *a2 = 0;
      if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0
        && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
      {
        goto LABEL_8;
      }
      v10 = 0;
    }
    if ( !v10 )
      goto LABEL_13;
LABEL_8:
    Value = (volatile signed __int32 *)TlsGetValue(dwTlsIndex);
    if ( Value )
    {
      if ( *((_DWORD *)Value + 10) )
      {
        v8 = 0;
        v9 = (ULARGE_INTEGER *)Value;
        _InterlockedAdd(Value + 2, 1u);
LABEL_11:
        if ( a2 )
          *a2 = v10;
LABEL_13:
        if ( v8 >= 0 )
        {
          if ( !v8 )
          {
            *a4 = 0LL;
            QuadPart = (CRecycleBinManager *)v9[4].QuadPart;
            if ( QuadPart )
            {
              v13 = **(HRESULT (__fastcall ***)(CThumbnailAdornerFactory *, const struct _GUID *, void **))QuadPart;
              if ( (char *)v13 == (char *)CRecycleBinManager::QueryInterface )
              {
                Interface = CRecycleBinManager::QueryInterface(QuadPart, a3, a4);
              }
              else if ( v13 == CThumbnailAdornerFactory::QueryInterface )
              {
                Interface = CThumbnailAdornerFactory::QueryInterface(QuadPart, a3, a4);
              }
              else
              {
                Interface = v13(QuadPart, a3, a4);
              }
              v8 = Interface;
            }
            else
            {
              v8 = 1;
            }
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v9[1], 0xFFFFFFFF) == 1 )
            CZeroInitNew::operator delete(v9);
          return (unsigned int)v8;
        }
        return 1;
      }
      if ( !a2 )
        goto LABEL_13;
      *a2 = 0;
      v10 = 0;
    }
    else
    {
      v16 = (ULARGE_INTEGER *)operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      if ( v16 )
      {
        v16[1].LowPart = 1;
        v16->QuadPart = (ULONGLONG)&CCachedSTAObject::`vftable';
        v16[3].LowPart = 0;
        v16[4].QuadPart = 0LL;
        v16[5].LowPart = 0;
        v16[2].QuadPart = 0LL;
      }
      else
      {
        v16 = 0LL;
      }
      if ( v16 )
      {
        v16[3].LowPart = dwTlsIndex;
        v8 = CoRegisterInitializeSpy((IInitializeSpy *)v16, v16 + 2);
        if ( v8 >= 0 )
        {
          v16[5].LowPart = 1;
          if ( !CCachedSTAObject::s_hmod )
            GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
        }
        if ( v8 >= 0 )
        {
          TlsSetValue(dwTlsIndex, v16);
          v9 = v16;
          _InterlockedIncrement((volatile signed __int32 *)&v16[1]);
          v8 = 1;
        }
        CCachedSTAObject::Release((CCachedSTAObject *)v16);
      }
      else
      {
        v8 = -2147024882;
      }
    }
    if ( v8 < 0 )
      return 1;
    goto LABEL_11;
  }
  return (unsigned int)v8;
}
