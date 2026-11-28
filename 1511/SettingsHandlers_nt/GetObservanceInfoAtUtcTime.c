/*
 * XREFs of GetObservanceInfoAtUtcTime @ 0x18021ED70
 * Callers:
 *     GetTzObservanceInfo @ 0x18021F7EC (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18021FDFC (UtcToTzTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     FindObservanceInfoAtUtcTime @ 0x180220374 (FindObservanceInfoAtUtcTime.c)
 *     GetDstDataForYear @ 0x1802209DC (GetDstDataForYear.c)
 */

__int64 __fastcall GetObservanceInfoAtUtcTime(HKEY hKey, SYSTEMTIME *lpSystemTime, int a3, _DWORD *a4, void *a5)
{
  int DstDataForYear; // ebx
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  _FILETIME FileTime; // [rsp+30h] [rbp-59h] BYREF
  __int16 v18; // [rsp+40h] [rbp-49h] BYREF
  HKEY hKeya; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int16 v20; // [rsp+50h] [rbp-39h]
  int v21; // [rsp+54h] [rbp-35h]
  int v22; // [rsp+5Ch] [rbp-2Dh]
  __int64 v23; // [rsp+60h] [rbp-29h]
  __int64 v24; // [rsp+68h] [rbp-21h]
  __int64 v25; // [rsp+70h] [rbp-19h]
  __int64 v26; // [rsp+78h] [rbp-11h]

  v18 = 0;
  memset_0(&hKeya, 0, 0x40uLL);
  DstDataForYear = GetDstDataForYear(hKey);
  if ( DstDataForYear >= 0 )
  {
    v10 = v20;
    if ( (a3 & 2) != 0 )
    {
      v11 = 0LL;
      v20 = 0;
      v12 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v22 = 0;
      v13 = 0LL;
      v25 = 0LL;
      v14 = 0LL;
      v26 = 0LL;
    }
    else
    {
      v14 = v26;
      v12 = v25;
      v13 = v24;
      v11 = v23;
    }
    if ( v10 )
      goto LABEL_11;
    v15 = v11 - v12;
    if ( !v15 )
      v15 = v13 - v14;
    if ( v15 )
    {
LABEL_11:
      SystemTimeToFileTime(lpSystemTime, &FileTime);
      DstDataForYear = FindObservanceInfoAtUtcTime(
                         (unsigned int)&v18,
                         (unsigned int)&FileTime,
                         a3 | 1u,
                         (_DWORD)a4,
                         (__int64)a5,
                         0LL);
    }
    else
    {
      *a4 = v21;
      if ( a5 )
      {
        memset_0(a5, 0, 0x230uLL);
        *((_DWORD *)a5 + 1) = 0;
      }
    }
  }
  if ( hKeya )
    RegCloseKey(hKeya);
  return (unsigned int)DstDataForYear;
}
