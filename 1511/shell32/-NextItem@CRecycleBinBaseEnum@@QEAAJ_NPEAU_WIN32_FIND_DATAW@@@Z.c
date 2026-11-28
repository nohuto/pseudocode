/*
 * XREFs of ?NextItem@CRecycleBinBaseEnum@@QEAAJ_NPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800CF21C
 * Callers:
 *     ?NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1800CF2E8 (-NextRecycleData@CRecycleBinBaseEnum@@QEAAJPEAURecycleDataV2@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x18047BB40 (-Next@CRecycleBinBaseEnum@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z.c)
 *     ?NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x18047BBF0 (-NextCompactData@CRecycleBinBaseEnum@@QEAAJPEAUCompactData@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z @ 0x18047BC60 (-NextSizeData@CRecycleBinBaseEnum@@QEAAJPEA_K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int __fastcall CRecycleBinBaseEnum::NextItem(CRecycleBinBaseEnum *this, char a2, struct _WIN32_FIND_DATAW *a3)
{
  void *v5; // rcx
  int result; // eax
  char *FirstFile; // rax
  bool v9; // zf
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-228h] BYREF

  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 == (void *)-1LL )
  {
    result = PathCchCombine(pszPathOut, 0x104uLL, *(PCWSTR *)(*((_QWORD *)this + 2) + 48LL), L"$R*.*");
    if ( result < 0 )
      goto LABEL_6;
    FirstFile = (char *)FindFirstFileExW(pszPathOut, FindExInfoBasic, a3, FindExSearchNameMatch, 0LL, 2u);
    *((_QWORD *)this + 4) = FirstFile;
    v9 = FirstFile + 1 == 0LL;
  }
  else
  {
    v9 = !FindNextFileW(v5, a3);
  }
  if ( v9 )
    result = ResultFromKnownLastError();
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
