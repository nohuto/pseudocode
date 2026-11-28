/*
 * XREFs of CSidResolver_CreateInstance @ 0x1800F2AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCSidResolver@@AEAAPEAXI@Z @ 0x1801659C8 (--_GCSidResolver@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CSidResolver_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    ProcessHeap = GetProcessHeap();
    v7 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x60uLL);
    v8 = v7;
    if ( v7 )
    {
      *((_QWORD *)v7 + 3) = 0LL;
      *((_DWORD *)v7 + 8) = 0;
      *((_QWORD *)v7 + 5) = 0LL;
      *((_QWORD *)v7 + 6) = 0LL;
      *((_QWORD *)v7 + 7) = -1LL;
      *(_QWORD *)v7 = &CSidResolver::`vftable'{for `IConvertToSidString'};
      *((_QWORD *)v7 + 1) = &CSidResolver::`vftable'{for `IResolveSidToUserName'};
      *((_DWORD *)v7 + 4) = 1;
      *((_QWORD *)v7 + 8) = 0LL;
      *((_QWORD *)v7 + 9) = 0LL;
      *((_DWORD *)v7 + 20) = 0;
      *((_QWORD *)v7 + 11) = 0LL;
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v5 = QISearch((void *)v8, &stru_180609548, a2, a3);
      if ( _InterlockedExchangeAdd(v8 + 4, 0xFFFFFFFF) == 1 )
        CSidResolver::`scalar deleting destructor'((CSidResolver *)v8, 1u);
    }
  }
  return v5;
}
