/*
 * XREFs of ?_DuplicateHandle@?A0x514995f8@@YAJPEAXPEAPEAX@Z @ 0x1803E5C88
 * Callers:
 *     ?_GetFileHandleObjectAndDuplicateHandle@CExtrinsicPropertyStore@@AEAAJPEAPEAUIFileHandle@@PEAPEAXK@Z @ 0x1803E5D48 (-_GetFileHandleObjectAndDuplicateHandle@CExtrinsicPropertyStore@@AEAAJPEAPEAUIFileHandle@@PEAPEA.c)
 *     ?UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E9D90 (-UpdatePlaceholderInformationAndGetChunkMap@CFilePlaceholder@@UEAAJPEAUIFileHandle@@AEBU_GUID@@P.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall `anonymous namespace'::_DuplicateHandle(HANDLE hSourceHandle, LPHANDLE lpTargetHandle, void **a3)
{
  DWORD CurrentProcessId; // eax
  signed int Error; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE v9; // [rsp+40h] [rbp-28h] BYREF

  *lpTargetHandle = (HANDLE)-1LL;
  CurrentProcessId = GetCurrentProcessId();
  v9 = OpenProcess(0x40u, 0, CurrentProcessId);
  if ( v9 )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    CurrentProcess = GetCurrentProcess();
    if ( DuplicateHandle(CurrentProcess, hSourceHandle, v9, lpTargetHandle, 0, 0, 2u) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v9);
  return (unsigned int)Error;
}
