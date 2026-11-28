/*
 * XREFs of ?s_DispatchCallbackNoRef@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z @ 0x18005B520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCollapsingClient::s_DispatchCallbackNoRef(HWND a1, __int64 a2, __int64 a3)
{
  int v4; // r8d
  __int64 *v5; // rax
  HANDLE ProcessHeap; // rax

  v4 = *(_DWORD *)(a3 + 8);
  v5 = 0LL;
  do
  {
    if ( v5 )
    {
      v5 = (__int64 *)*v5;
    }
    else
    {
      if ( *(_QWORD *)(a3 + 16) == -72LL )
        goto LABEL_8;
      v5 = *(__int64 **)(*(_QWORD *)(a3 + 16) + 72LL);
    }
    if ( !v5 )
      goto LABEL_8;
  }
  while ( *((_DWORD *)v5 + 22) != *(_DWORD *)(a3 + 12) || *((_DWORD *)v5 + 24) != v4 );
  --*((_DWORD *)v5 + 27);
LABEL_8:
  SHFreeShared(*(HANDLE *)a3, *(_DWORD *)(a3 + 8));
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, (LPVOID)a3);
}
