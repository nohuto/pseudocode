/*
 * XREFs of ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x18040C1E0
 * Callers:
 *     ?Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x18040C460 (-Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800A89A8 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x1801E3F44 (-InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z.c)
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x18040D9F4 (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 */

__int64 __fastcall CRecycleBinBase::GetFileData(PCWSTR *this, WCHAR *a2, struct tagDELETEDITEM *a3)
{
  WCHAR *v4; // rdi
  signed int RecycleData; // ebx
  int v7; // eax
  const unsigned __int16 *v8; // rcx
  void *v9; // rcx
  _BYTE v11[8]; // [rsp+20h] [rbp-268h] BYREF
  __int64 v12; // [rsp+28h] [rbp-260h]
  __int64 v13; // [rsp+30h] [rbp-258h]
  int v14; // [rsp+38h] [rbp-250h]
  LPVOID pv; // [rsp+40h] [rbp-248h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-238h] BYREF

  v4 = a2;
  RecycleData = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      RecycleData = CRecycleBinBase::_ValidateRecycleBin((CRecycleBinBase *)this);
      if ( RecycleData >= 0 )
      {
        if ( PathIsFileSpecW(v4) )
        {
          RecycleData = PathCchCombine(pszPathOut, 0x104uLL, this[6], v4);
          if ( RecycleData < 0 )
            return (unsigned int)RecycleData;
          v4 = pszPathOut;
        }
        v7 = PathComparePaths((WCHAR *)this[6], v4) & 4;
        RecycleData = v7 == 0 ? 0x80070057 : 0;
        if ( v7 )
        {
          v14 = 0;
          pv = 0LL;
          RecycleData = CRecycleBinBase::_ReadRecycleData(
                          (CRecycleBinBase *)(unsigned int)-v7,
                          v4,
                          (struct RecycleDataV2 *)v11);
          if ( RecycleData >= 0 )
          {
            v8 = (const unsigned __int16 *)pv;
            *((_QWORD *)a3 + 1) = v13;
            *(_QWORD *)a3 = v12;
            RecycleData = InitDeletedItem(v8, v4, a3);
          }
          v9 = pv;
          pv = 0LL;
          CoTaskMemFree(v9);
        }
      }
    }
  }
  return (unsigned int)RecycleData;
}
