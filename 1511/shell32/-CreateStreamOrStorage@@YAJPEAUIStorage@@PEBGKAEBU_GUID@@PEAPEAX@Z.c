/*
 * XREFs of ?CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1802BFAF0
 * Callers:
 *     ?CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1802BF830 (-CreateItem@CTransferFallback@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z @ 0x1802D16D8 (-_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z.c)
 *     StgMakeUniqueName @ 0x1802D17D0 (StgMakeUniqueName.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateStreamOrStorage(
        struct IStorage *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // esi
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF

  v7 = -2147024809;
  *a5 = 0LL;
  v8 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStorage.Data1;
  if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStorage.Data1 )
    v8 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStorage.Data4;
  if ( !v8 )
  {
    v9 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *, _QWORD, _QWORD, _DWORD, __int64 *))a1->lpVtbl->CreateStorage)(
           a1,
           a2,
           a3,
           0LL,
           0,
           &v12);
    goto LABEL_9;
  }
  v10 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStream.Data1;
  if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStream.Data1 )
    v10 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStream.Data4;
  if ( !v10 )
  {
    v9 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *, _QWORD, _QWORD, _DWORD, __int64 *))a1->lpVtbl->CreateStream)(
           a1,
           a2,
           a3,
           0LL,
           0,
           &v12);
LABEL_9:
    v7 = v9;
    if ( v9 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IStorage *, _QWORD))a1->lpVtbl->Commit)(a1, 0LL);
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v12)(v12, a4, a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v7;
}
