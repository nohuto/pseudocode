/*
 * XREFs of ?QueryInterface@CRecycleBinCleaner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032DF40
 * Callers:
 *     CRecycleBinCleaner_CreateInstance @ 0x18032E0A0 (CRecycleBinCleaner_CreateInstance.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinCleaner::QueryInterface(CRecycleBinCleaner *this, const struct _GUID *a2, void **a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IUnknown.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
  if ( !v3 )
    goto LABEL_11;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IEmptyVolumeCache2.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IEmptyVolumeCache2.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IEmptyVolumeCache2.Data4;
  if ( !v4 )
    goto LABEL_11;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IEmptyVolumeCache.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IEmptyVolumeCache.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IEmptyVolumeCache.Data4;
  if ( v5 )
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
  else
  {
LABEL_11:
    *a3 = this;
    result = 0LL;
    ++*((_DWORD *)this + 2);
  }
  return result;
}
