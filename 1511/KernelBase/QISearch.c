/*
 * XREFs of QISearch @ 0x180043960
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

HRESULT __stdcall QISearch(void *that, LPCQITAB pqit, const IID *const riid, void **ppv)
{
  const QITAB *v6; // r11
  const IID *piid; // rax
  unsigned int Data1; // r8d
  HRESULT result; // eax
  char *v10; // rdi

  v6 = pqit;
  if ( !ppv )
    return -2147467261;
  piid = pqit->piid;
  if ( pqit->piid )
  {
    Data1 = riid->Data1;
    while ( Data1 != piid->Data1
         || *(_DWORD *)&riid->Data2 != *(_DWORD *)&piid->Data2
         || *(_DWORD *)riid->Data4 != *(_DWORD *)piid->Data4
         || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&piid->Data4[4] )
    {
      piid = pqit[1].piid;
      ++pqit;
      if ( !piid )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    if ( riid->Data1
      || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *ppv = 0LL;
      return -2147467262;
    }
    pqit = v6;
  }
  v10 = (char *)that + (int)pqit->dwOffset;
  (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 8LL))(v10);
  result = 0;
  *ppv = v10;
  return result;
}
