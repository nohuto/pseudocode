/*
 * XREFs of ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x180017214
 * Callers:
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x180093B24 (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 * Callees:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x1800BA778 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x1800BA7FC (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x1800BC868 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x1800BC908 (-ResultStringSize@details@wil@@YA_KPEBG@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const wil::FailureInfo *info,
        unsigned int newSequenceId)
{
  const char **p_fileName; // r15
  HRESULT hr; // eax
  const char **p_modulePath; // rbp
  const wchar_t **p_message; // r12
  wil::FailureType type; // eax
  void *callerReturnAddress; // rax
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  SIZE_T v13; // rdi
  unsigned __int8 *stringBuffer; // rcx
  unsigned __int8 *v15; // rbx
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // rax
  HANDLE ProcessHeap; // rax
  void *v19; // rsi
  HANDLE v20; // rax

  this->sequenceId = newSequenceId;
  p_fileName = &this->fileName;
  hr = info->hr;
  p_modulePath = &this->modulePath;
  this->fileName = 0LL;
  p_message = &this->message;
  this->hr = hr;
  this->lineNumber = info->uLineNumber;
  type = info->type;
  this->modulePath = 0LL;
  this->type = type;
  this->returnAddress = info->returnAddress;
  callerReturnAddress = info->callerReturnAddress;
  this->message = 0LL;
  this->callerReturnAddress = callerReturnAddress;
  v11 = wil::details::ResultStringSize(info->pszMessage);
  v12 = wil::details::ResultStringSize(info->pszFile) + v11;
  v13 = wil::details::ResultStringSize(info->pszModule) + v12;
  if ( !this->stringBuffer || this->stringBufferSize < v13 )
  {
    ProcessHeap = GetProcessHeap();
    v19 = HeapAlloc(ProcessHeap, 8u, v13);
    if ( v19 )
    {
      v20 = GetProcessHeap();
      HeapFree(v20, 0, this->stringBuffer);
      this->stringBuffer = v19;
      this->stringBufferSize = v13;
    }
  }
  stringBuffer = (unsigned __int8 *)this->stringBuffer;
  if ( stringBuffer )
  {
    v15 = &stringBuffer[this->stringBufferSize];
    v16 = wil::details::WriteResultString<char const *>(stringBuffer, v15, info->pszFile, p_fileName);
    v17 = wil::details::WriteResultString<char const *>(v16, v15, info->pszModule, p_modulePath);
    wil::details::WriteResultString<unsigned short const *>(v17, v15, info->pszMessage, p_message);
  }
}
