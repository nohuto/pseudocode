/*
 * XREFs of ?Clear@CTypeAheadSearchHistoryProvider@@UEAAJXZ @ 0x180466E40
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z @ 0x180466EC0 (-CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CTypeAheadSearchHistoryProvider::Clear(CTypeAheadSearchHistoryProvider *this)
{
  const unsigned __int16 *v1; // rdx
  const unsigned __int16 *v2; // rcx
  signed int v3; // edi
  NTSTATUS v4; // eax
  signed int v5; // eax
  __int64 v6; // rcx
  HKEY hkey; // [rsp+30h] [rbp+8h] BYREF

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 4);
  v2 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  hkey = 0LL;
  v3 = CreateHistoryKeyForExplorer(v2, v1, 0xF003Fu, &hkey);
  if ( v3 >= 0 )
  {
    v4 = SHDeleteKeyW(hkey, 0LL);
    v5 = RtlNtStatusToDosError(v4);
    v3 = v5;
    if ( v5 > 0 )
      v3 = (unsigned __int16)v5 | 0x80070000;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v6, &TypeAhead_SearchHistoryCleared_Info);
  }
  if ( hkey )
    RegCloseKey(hkey);
  return (unsigned int)v3;
}
