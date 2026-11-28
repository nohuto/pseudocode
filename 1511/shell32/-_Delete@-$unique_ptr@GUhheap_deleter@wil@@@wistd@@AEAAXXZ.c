/*
 * XREFs of ?_Delete@?$unique_ptr@GUhheap_deleter@wil@@@wistd@@AEAAXXZ @ 0x1805D3F68
 * Callers:
 *     ?GetEncryptionIdentitiesForNetworkPath@@YAJPEBG_NPEAUtagPROPVARIANT@@@Z @ 0x1805D383C (-GetEncryptionIdentitiesForNetworkPath@@YAJPEBG_NPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<unsigned short,wil::hheap_deleter>::_Delete(void **a1)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = *a1;
  if ( *a1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
