/*
 * XREFs of GetObservanceInfoAtUtcTime @ 0x1801F26CC
 * Callers:
 *     GetTzObservanceInfo @ 0x1801F313C (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x1801F365C (UtcToTzTime.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     FindObservanceInfoAtUtcTime @ 0x1801F3C04 (FindObservanceInfoAtUtcTime.c)
 *     GetDstDataForYear @ 0x1801F4238 (GetDstDataForYear.c)
 */

__int64 __fastcall GetObservanceInfoAtUtcTime(HKEY hKey, SYSTEMTIME *lpSystemTime, int a3, _DWORD *a4, void *a5)
{
  int DstDataForYear; // ebx
  int v10; // r14d
  __int64 v11; // rax
  _FILETIME FileTime; // [rsp+30h] [rbp-69h] BYREF
  __int16 v14; // [rsp+40h] [rbp-59h] BYREF
  HKEY hKeya; // [rsp+48h] [rbp-51h] BYREF
  unsigned __int16 v16; // [rsp+50h] [rbp-49h]
  int v17; // [rsp+54h] [rbp-45h]
  _BYTE v18[4]; // [rsp+5Ch] [rbp-3Dh] BYREF
  __int64 v19; // [rsp+60h] [rbp-39h]
  __int64 v20; // [rsp+68h] [rbp-31h]
  __int64 v21; // [rsp+70h] [rbp-29h]
  __int64 v22; // [rsp+78h] [rbp-21h]

  v14 = 0;
  memset_0(&hKeya, 0, 0x40uLL);
  DstDataForYear = GetDstDataForYear(hKey);
  if ( DstDataForYear >= 0 )
  {
    v10 = v16;
    if ( (a3 & 2) != 0 )
    {
      memset_0(v18, 0, 0x24uLL);
      v16 = 0;
    }
    if ( v10 )
      goto LABEL_10;
    v11 = v19 - v21;
    if ( v19 == v21 )
      v11 = v20 - v22;
    if ( v11 )
    {
LABEL_10:
      SystemTimeToFileTime(lpSystemTime, &FileTime);
      DstDataForYear = FindObservanceInfoAtUtcTime(
                         (unsigned int)&v14,
                         (unsigned int)&FileTime,
                         a3 | 1u,
                         (_DWORD)a4,
                         (__int64)a5,
                         0LL);
    }
    else
    {
      *a4 = v17;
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
