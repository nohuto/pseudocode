/*
 * XREFs of BasepCopyFileCallbackOld @ 0x180049A94
 * Callers:
 *     BasepCopyFileCallback @ 0x180049D50 (BasepCopyFileCallback.c)
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

__int64 __fastcall BasepCopyFileCallbackOld(
        unsigned int a1,
        ULONG a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  unsigned int v10; // edi
  int v11; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  HANDLE CurrentTransaction; // [rsp+80h] [rbp+18h]

  v10 = a1;
  if ( a3 && (*(_QWORD *)(a3 + 144) || *(_QWORD *)(a3 + 152)) )
  {
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, int, __int64, __int64, _QWORD))(a3 + 144))(
            *(_QWORD *)a3,
            *(_QWORD *)(a3 + 8),
            *(_QWORD *)(a3 + 56),
            *(_QWORD *)(a3 + 64),
            *(_DWORD *)(a3 + 16),
            a4,
            a5,
            a6,
            *(_QWORD *)(a3 + 120));
    RtlSetCurrentTransaction(CurrentTransaction);
    if ( !v11 )
      return 1;
    v13 = v11 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 == 2 )
          {
            v10 = 0;
            *(_DWORD *)(a3 + 104) = 1;
          }
          else if ( !v10 )
          {
            RtlSetLastWin32Error(a2);
          }
          return v10;
        }
        *(_QWORD *)(a3 + 144) = 0LL;
        *(_QWORD *)(a3 + 152) = 0LL;
        return 1;
      }
    }
    else if ( a7 )
    {
      *a7 = 1;
    }
    RtlSetLastWin32Error(a2);
    return 0;
  }
  return a1;
}
