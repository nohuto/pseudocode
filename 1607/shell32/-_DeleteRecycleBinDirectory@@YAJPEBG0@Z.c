/*
 * XREFs of ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z @ 0x1803186F4
 * Callers:
 *     ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z @ 0x1800A9974 (-_ValidateRecycleBinDirectory@@YAJPEBG0H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18014CAD8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x18014CB10 (--1Shell32Instance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801A35A8 (__report_rangecheckfailure.c)
 */

__int64 __fastcall _DeleteRecycleBinDirectory(const unsigned __int16 *a1, char *a2)
{
  unsigned int v4; // ebx
  HINSTANCE v5; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  int v8; // eax
  HMODULE v10; // [rsp+30h] [rbp-D0h] BYREF
  struct _SHFILEOPSTRUCTW v11; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v12[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = -2147467259;
  if ( SHGlobalCounterIncrement(GLOBALCOUNTER_RECYCLEBINCORRUPTED) == 1 )
  {
    v10 = 0LL;
    v5 = Shell32Instance::get((Shell32Instance *)&v10);
    if ( ShellMessageBoxW(v5, 0LL, (LPCWSTR)0x2308, (LPCWSTR)0x2304, 0x10034u, a1) == 6
      && (int)StringCchCopyW((char *)v12, 260LL, a2) >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v12[v6] );
      v7 = 2 * v6 + 2;
      if ( v7 >= 0x20A )
        _report_rangecheckfailure();
      *(unsigned __int16 *)((char *)v12 + v7) = 0;
      v11.hwnd = 0LL;
      v11.pFrom = v12;
      v11.wFunc = 3;
      v11.fFlags = 16;
      v11.pTo = 0LL;
      memset(&v11.fAnyOperationsAborted, 0, 20);
      v8 = STORAGE_SHFileOperation(&v11);
      v4 = v8;
      if ( v8 > 0 )
        v4 = (unsigned __int16)v8 | 0x80070000;
    }
    Shell32Instance::~Shell32Instance(&v10);
  }
  SHGlobalCounterDecrement(GLOBALCOUNTER_RECYCLEBINCORRUPTED);
  return v4;
}
