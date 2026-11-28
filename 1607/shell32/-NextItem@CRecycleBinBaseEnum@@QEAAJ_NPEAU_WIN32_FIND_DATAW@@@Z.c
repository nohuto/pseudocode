/*
 * XREFs of ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z @ 0x180086F64
 * Callers:
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180087030 (-NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x1804985A0 (-Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z.c)
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180498650 (-NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z @ 0x1804986C0 (-NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall CRecycleBinBaseEnum::NextItem(CRecycleBinBaseEnum *this, char a2, struct _WIN32_FIND_DATAW *a3)
{
  void *v5; // rcx
  int result; // eax
  char *FirstFile; // rax
  __int64 v9; // rcx
  bool v10; // zf
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF

  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 == (void *)-1LL )
  {
    result = PathCchCombine(pszPathOut, 0x104uLL, *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL), L"$R*.*");
    if ( result < 0 )
      goto LABEL_6;
    FirstFile = (char *)FindFirstFileExW(pszPathOut, FindExInfoBasic, a3, FindExSearchNameMatch, 0LL, 2u);
    *((_QWORD *)this + 4) = FirstFile;
    v10 = FirstFile + 1 == 0LL;
  }
  else
  {
    v10 = !FindNextFileW(v5, a3);
  }
  if ( v10 )
    result = ResultFromKnownLastError(v9);
  else
    result = 0;
LABEL_6:
  if ( a2 )
  {
    if ( result >= 0 )
      return PathCchCombine(a3->cFileName, 0x104uLL, *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL), a3->cFileName);
  }
  return result;
}
