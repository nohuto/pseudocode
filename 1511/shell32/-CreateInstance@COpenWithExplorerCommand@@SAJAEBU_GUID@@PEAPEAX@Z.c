/*
 * XREFs of ?CreateInstance@COpenWithExplorerCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18026E4B0
 * Callers:
 *     COpenWithExplorerCommand_CreateInstance @ 0x1802774E0 (COpenWithExplorerCommand_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall COpenWithExplorerCommand::CreateInstance(const struct _GUID *a1, void **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  unsigned int v6; // esi

  *a2 = 0LL;
  v4 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    *((_DWORD *)v4 + 8) = 1;
    *v4 = &COpenWithGalleryButton::`vftable'{for `CObjectWithSite'};
    v4[2] = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommand'};
    v4[3] = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *, const struct _GUID *, void **))*v5)(v5, a1, a2);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
