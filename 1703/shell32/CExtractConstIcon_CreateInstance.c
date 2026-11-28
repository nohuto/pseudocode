/*
 * XREFs of CExtractConstIcon_CreateInstance @ 0x1804718D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExtractConstIcon@@QEAA@XZ @ 0x18047118C (--0CExtractConstIcon@@QEAA@XZ.c)
 *     ?QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180471590 (-QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CExtractConstIcon@@UEAAKXZ @ 0x180471630 (-Release@CExtractConstIcon@@UEAAKXZ.c)
 */

__int64 __fastcall CExtractConstIcon_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  CExtractConstIcon *v6; // rax
  IUnknown *v7; // rdi
  unsigned int Interface; // ebx

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = (CExtractConstIcon *)HeapAlloc(ProcessHeap, 8u, 0x488uLL);
  if ( v6 )
    v7 = (IUnknown *)CExtractConstIcon::CExtractConstIcon(v6);
  else
    v7 = 0LL;
  Interface = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    Interface = CExtractConstIcon::QueryInterface(v7, a2, a3);
    CExtractConstIcon::Release((_RTL_CRITICAL_SECTION *)v7);
  }
  return Interface;
}
