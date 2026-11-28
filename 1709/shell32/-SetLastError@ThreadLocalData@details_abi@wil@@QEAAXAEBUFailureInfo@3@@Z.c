/*
 * XREFs of ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x1800ADAC8
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800AD830 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x18019CCB4 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x180101D84 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // edi
  _DWORD *v5; // rcx
  volatile signed __int32 *v6; // rax
  HANDLE ProcessHeap; // rax
  _WORD *v8; // rax
  _WORD *v9; // rcx
  _DWORD *v10; // rdx
  _DWORD *v11; // rcx

  v2 = *((_DWORD *)this + 4);
  if ( !*((_QWORD *)this + 3) )
  {
    if ( v2 )
    {
      ProcessHeap = GetProcessHeap();
      v8 = HeapAlloc(ProcessHeap, 8u, 0x1B8uLL);
      *((_QWORD *)this + 3) = v8;
      if ( v8 )
      {
        *((_DWORD *)this + 8) = 5;
        v9 = v8 + 220;
        while ( v8 != v9 )
        {
          *v8 = 88;
          v8 += 44;
        }
      }
    }
  }
  v5 = (_DWORD *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    if ( !v2 || (v10 = &v5[22 * *((unsigned __int16 *)this + 16)], v5 == v10) )
    {
LABEL_6:
      v6 = (volatile signed __int32 *)*((_QWORD *)this + 1);
      *((_WORD *)this + 17) = ((unsigned int)*((unsigned __int16 *)this + 17) + 1) % *((unsigned __int16 *)this + 16);
      wil::details_abi::ThreadLocalFailureInfo::Set(
        (wil::details_abi::ThreadLocalFailureInfo *)(*((_QWORD *)this + 3) + 88LL * *((unsigned __int16 *)this + 17)),
        a2,
        _InterlockedIncrement(v6));
    }
    else
    {
      v11 = v5 + 2;
      while ( *(v11 - 1) <= *((_DWORD *)this + 4) || *v11 != *((_DWORD *)a2 + 1) )
      {
        v11 += 22;
        if ( v11 - 2 == v10 )
          goto LABEL_6;
      }
    }
  }
}
