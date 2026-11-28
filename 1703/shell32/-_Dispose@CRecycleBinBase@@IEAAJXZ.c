/*
 * XREFs of ?_Dispose@CRecycleBinBase@@IEAAJXZ @ 0x180055ABC
 * Callers:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180055960 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x180055B50 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B5374 (-CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::_Dispose(CRecycleBinBase *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  HKEY v5; // rcx
  void *v6; // rcx

  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 5) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 6) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 4) = 0LL;
  }
  v5 = (HKEY)*((_QWORD *)this + 9);
  if ( v5 )
  {
    RegCloseKey(v5);
    *((_QWORD *)this + 9) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 15);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 15) = 0LL;
  }
  *((_DWORD *)this + 14) = 0;
  return 0LL;
}
