/*
 * XREFs of ?FindFirstWithTimeout@CGetFindDataWithTimeout@@QEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180439F54
 * Callers:
 *     ?GetFindDataForPathWithTimeout@@YAJPEBGHKPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18043B70C (-GetFindDataForPathWithTimeout@@YAJPEBGHKPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Release@CGetFindDataWithTimeout@@QEAAKXZ @ 0x18043D23C (-Release@CGetFindDataWithTimeout@@QEAAKXZ.c)
 */

__int64 __fastcall CGetFindDataWithTimeout::FindFirstWithTimeout(
        CGetFindDataWithTimeout *this,
        struct tagWIN32_FIND_DATA_EX *a2)
{
  HANDLE v4; // rax
  void *v5; // rbp
  DWORD v6; // esi
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  DWORD ExitCode; // [rsp+30h] [rbp-28h] BYREF
  DWORD ThreadId; // [rsp+34h] [rbp-24h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this);
  v4 = CreateThread(0LL, 0LL, CGetFindDataWithTimeout::s_ThreadProc, this, 0, &ThreadId);
  v5 = v4;
  if ( v4 )
  {
    v6 = -2147023436;
    if ( !WaitForSingleObject(v4, *((_DWORD *)this + 2)) && GetExitCodeThread(v5, &ExitCode) )
    {
      v7 = 4LL;
      v8 = (_OWORD *)((char *)this + 536);
      do
      {
        *(_OWORD *)a2 = *v8;
        *((_OWORD *)a2 + 1) = v8[1];
        *((_OWORD *)a2 + 2) = v8[2];
        *((_OWORD *)a2 + 3) = v8[3];
        *((_OWORD *)a2 + 4) = v8[4];
        *((_OWORD *)a2 + 5) = v8[5];
        *((_OWORD *)a2 + 6) = v8[6];
        a2 = (struct tagWIN32_FIND_DATA_EX *)((char *)a2 + 128);
        v9 = v8[7];
        v8 += 8;
        *((_OWORD *)a2 - 1) = v9;
        --v7;
      }
      while ( v7 );
      v6 = ExitCode;
      *(_OWORD *)a2 = *v8;
      *((_OWORD *)a2 + 1) = v8[1];
      *((_OWORD *)a2 + 2) = v8[2];
      *((_OWORD *)a2 + 3) = v8[3];
      *((_OWORD *)a2 + 4) = v8[4];
      *((_OWORD *)a2 + 5) = v8[5];
      *((_QWORD *)a2 + 12) = *((_QWORD *)v8 + 12);
    }
    CloseHandle(v5);
  }
  else
  {
    v6 = -2147024882;
    CGetFindDataWithTimeout::Release(this);
  }
  return v6;
}
