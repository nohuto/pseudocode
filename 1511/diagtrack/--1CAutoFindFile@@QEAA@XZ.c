/*
 * XREFs of ??1CAutoFindFile@@QEAA@XZ @ 0x18000E010
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18000DDA0 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     _Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern_::_1_::dtor$1 @ 0x18008E6B9 (_Microsoft--Diagnostics--Utils--DoForEachFileSystemItemInPattern_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall CAutoFindFile::~CAutoFindFile(CAutoFindFile *this, __int64 a2)
{
  void *v3; // rcx
  __int64 v4; // rdx

  v3 = (void *)*((_QWORD *)this + 8);
  if ( v3 != (void *)-1LL )
  {
    FindClose(v3);
    *((_QWORD *)this + 8) = -1LL;
  }
  LOBYTE(a2) = 1;
  std::wstring::_Tidy((char *)this + 32, a2, 0LL);
  LOBYTE(v4) = 1;
  std::wstring::_Tidy(this, v4, 0LL);
}
