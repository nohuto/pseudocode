/*
 * XREFs of ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800984F4
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800985B0 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800987F0 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderTypeDescription::s_CreateInstance(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  __int128 v7; // xmm0
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x4B0);
  v6 = v5;
  if ( v5 )
  {
    *v5 = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
    v5[1] = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
    *((_DWORD *)v5 + 4) = 1;
    v5[3] = 0LL;
    v7 = (__int128)*a1;
    *((_DWORD *)v5 + 293) = 1;
    *((_OWORD *)v5 + 2) = v7;
    v5[148] = 0LL;
    v5[3] = 0LL;
    *((_BYTE *)v5 + 1192) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v8 = QISearch(
           v6,
           &`CFolderTypeDescription::QueryInterface'::`2'::qit,
           &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
           a3);
    CFolderTypeDescription::Release((CFolderTypeDescription *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
