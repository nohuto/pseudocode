/*
 * XREFs of ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x180054428
 * Callers:
 *     CRecycleBinManager_CreateInstance @ 0x1800542C0 (CRecycleBinManager_CreateInstance.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18008E63C (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A7CB4 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E657C (-_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x1804807D8 (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 * Callees:
 *     ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800558D0 (-QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008EF80 (-QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CachedSTAObject_QueryInterface(DWORD dwTlsIndex, int *a2, const struct _GUID *a3, void **a4)
{
  HRESULT v8; // ebx
  volatile signed __int32 *v9; // rbp
  int v10; // r14d
  volatile signed __int32 *Value; // rax
  CRecycleBinManager *v12; // rcx
  __int64 (__fastcall *v13)(CRecycleBinManager *__hidden, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  ULARGE_INTEGER *v16; // rax
  ULARGE_INTEGER *v17; // rdi
  APTTYPE pAptType; // [rsp+24h] [rbp-64h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+28h] [rbp-60h] BYREF

  *a4 = 0LL;
  if ( a2 )
    *a2 = 0;
  v8 = 1;
  if ( dwTlsIndex != -1 )
  {
    v9 = 0LL;
    v8 = -2147467259;
    v10 = 1;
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
        v9 = Value;
        _InterlockedIncrement(Value + 2);
LABEL_11:
        if ( a2 )
          *a2 = v10;
LABEL_13:
        if ( v8 >= 0 )
        {
          if ( !v8 )
          {
            *a4 = 0LL;
            v12 = (CRecycleBinManager *)*((_QWORD *)v9 + 4);
            if ( v12 )
            {
              v13 = **(__int64 (__fastcall ***)(CRecycleBinManager *__hidden, const struct _GUID *, void **))v12;
              if ( v13 == CRecycleBinManager::QueryInterface )
              {
                Interface = CRecycleBinManager::QueryInterface(v12, a3, a4);
              }
              else if ( v13 == CThumbnailAdornerFactory::QueryInterface )
              {
                Interface = CThumbnailAdornerFactory::QueryInterface(v12, a3, a4);
              }
              else
              {
                Interface = v13(v12, a3, a4);
              }
              v8 = Interface;
            }
            else
            {
              v8 = 1;
            }
          }
          if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
            CZeroInitNew::operator delete((void *)v9);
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
      v17 = v16;
      if ( v16 )
      {
        v16[3].LowPart = 0;
        v16[4].QuadPart = 0LL;
        v16[5].LowPart = 0;
        v16[2].QuadPart = 0LL;
        v16->QuadPart = (ULONGLONG)&CCachedSTAObject::`vftable';
        v16[1].LowPart = 1;
      }
      else
      {
        v17 = 0LL;
      }
      if ( v17 )
      {
        v17[3].LowPart = dwTlsIndex;
        v8 = CoRegisterInitializeSpy((IInitializeSpy *)v17, v17 + 2);
        if ( v8 >= 0 )
        {
          v17[5].LowPart = 1;
          if ( !CCachedSTAObject::s_hmod )
            GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
        }
        if ( v8 >= 0 )
        {
          TlsSetValue(dwTlsIndex, v17);
          v9 = (volatile signed __int32 *)v17;
          _InterlockedIncrement((volatile signed __int32 *)&v17[1]);
          v8 = 1;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v17[1], 0xFFFFFFFF) == 1 )
          CZeroInitNew::operator delete(v17);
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
