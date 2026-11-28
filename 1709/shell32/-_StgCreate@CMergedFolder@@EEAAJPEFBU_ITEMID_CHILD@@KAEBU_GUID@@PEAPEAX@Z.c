/*
 * XREFs of ?_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z @ 0x180182940
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1802F30D0 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 */

HRESULT __fastcall CMergedFolder::_StgCreate(
        struct IStorage **this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  _QWORD *v5; // rsi
  HRESULT result; // eax
  __int64 v11; // rax
  __int64 v12; // rax
  WCHAR v13[264]; // [rsp+40h] [rbp-248h] BYREF

  v5 = this + 14;
  *a5 = 0LL;
  if ( this[14] || (result = CMergedFolder::_GetDestinationStorage((CMergedFolder *)this, a3, this + 14), result >= 0) )
  {
    result = DisplayNameOfW((CControlPanelCategoryFolder *)this, a2, 32769LL, v13, 0x104u);
    if ( result >= 0 )
    {
      v11 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStorage.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStorage.Data1 )
        v11 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStorage.Data4;
      if ( v11 )
      {
        v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStream.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStream.Data1 )
          v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStream.Data4;
        if ( v12 )
          return -2147024809;
        else
          return (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD, _QWORD, _DWORD, void **))(*(_QWORD *)*v5 + 24LL))(
                   *v5,
                   v13,
                   a3,
                   0LL,
                   0,
                   a5);
      }
      else
      {
        return (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD, _QWORD, _DWORD, void **))(*(_QWORD *)*v5 + 40LL))(
                 *v5,
                 v13,
                 a3,
                 0LL,
                 0,
                 a5);
      }
    }
  }
  return result;
}
