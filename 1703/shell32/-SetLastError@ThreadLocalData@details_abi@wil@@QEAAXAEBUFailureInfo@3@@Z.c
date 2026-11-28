/*
 * XREFs of ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x1800920C4
 * Callers:
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x180091D90 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x180101F68 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // edi
  _DWORD *v5; // rcx
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  volatile signed __int32 *v8; // rax
  HANDLE ProcessHeap; // rax
  _WORD *v10; // rax
  _WORD *v11; // rcx

  v2 = *((_DWORD *)this + 4);
  if ( !*((_QWORD *)this + 3) )
  {
    if ( v2 )
    {
      ProcessHeap = GetProcessHeap();
      v10 = HeapAlloc(ProcessHeap, 8u, 0x1B8uLL);
      *((_QWORD *)this + 3) = v10;
      if ( v10 )
      {
        v11 = v10 + 220;
        *((_DWORD *)this + 8) = 5;
        while ( v10 != v11 )
        {
          *v10 = 88;
          v10 += 44;
        }
      }
    }
  }
  v5 = (_DWORD *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    if ( !v2 || (v6 = &v5[22 * *((unsigned __int16 *)this + 16)], v5 == v6) )
    {
LABEL_10:
      v8 = (volatile signed __int32 *)*((_QWORD *)this + 1);
      *((_WORD *)this + 17) = ((unsigned int)*((unsigned __int16 *)this + 17) + 1) % *((unsigned __int16 *)this + 16);
      wil::details_abi::ThreadLocalFailureInfo::Set(
        (wil::details_abi::ThreadLocalFailureInfo *)(*((_QWORD *)this + 3) + 88LL * *((unsigned __int16 *)this + 17)),
        a2,
        _InterlockedIncrement(v8));
    }
    else
    {
      v7 = v5 + 2;
      while ( *(v7 - 1) <= *((_DWORD *)this + 4) || *v7 != *((_DWORD *)a2 + 1) )
      {
        v7 += 22;
        if ( v7 - 2 == v6 )
          goto LABEL_10;
      }
    }
  }
}
