/*
 * XREFs of ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180064D8C
 * Callers:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180064B50 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(void *semaphore, int *count)
{
  DWORD v4; // eax
  DWORD v6; // eax
  unsigned int v7; // edx
  unsigned int v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int value; // [rsp+40h] [rbp+18h] BYREF
  int expected; // [rsp+48h] [rbp+20h] BYREF

  v4 = WaitForSingleObject(semaphore, 0);
  if ( v4 == -1 )
  {
    v7 = 148;
    return wil::details::in1diag3::Return_GetLastError(retaddr, v7, "wil");
  }
  if ( v4 && v4 != 258 )
  {
    v8 = 149;
  }
  else
  {
    value = 0;
    if ( !v4 )
    {
      if ( ReleaseSemaphore(semaphore, 1, &value) )
      {
        ++value;
        if ( !ReleaseSemaphore(semaphore, 1, 0LL) && GetLastError() == 298 )
          goto LABEL_8;
        v8 = 162;
        goto LABEL_25;
      }
      v7 = 157;
      return wil::details::in1diag3::Return_GetLastError(retaddr, v7, "wil");
    }
    expected = 0;
    if ( !ReleaseSemaphore(semaphore, 1, &expected) )
    {
      v7 = 172;
      return wil::details::in1diag3::Return_GetLastError(retaddr, v7, "wil");
    }
    if ( expected )
    {
      v8 = 173;
    }
    else
    {
      if ( !ReleaseSemaphore(semaphore, 1, 0LL) && GetLastError() == 298 )
      {
        v6 = WaitForSingleObject(semaphore, 0);
        if ( v6 != -1 )
        {
          if ( !v6 )
          {
LABEL_8:
            *count = value;
            return 0;
          }
          v8 = 180;
          goto LABEL_25;
        }
        v7 = 179;
        return wil::details::in1diag3::Return_GetLastError(retaddr, v7, "wil");
      }
      v8 = 176;
    }
  }
LABEL_25:
  wil::details::in1diag3::Return_Hr(retaddr, v8, "wil", -2147418113);
  return -2147418113;
}
