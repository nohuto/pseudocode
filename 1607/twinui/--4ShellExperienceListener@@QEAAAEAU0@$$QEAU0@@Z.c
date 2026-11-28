/*
 * XREFs of ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800C9DD0
 * Callers:
 *     ??$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V?$allocator@UShellExperienceListener@@@std@@U1@@std@@YAPEAUShellExperienceListener@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceListener@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800C9D00 (--$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V-$allocator@UShellExperienceListener@@@std@@.c)
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x1800C9E80 (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 *     ??$ResultFromException@V_lambda_58b7faa963a035d501cd05b163c82391_@@@wil@@YAJ$$QEAV_lambda_58b7faa963a035d501cd05b163c82391_@@@Z @ 0x1804FBBE8 (--$ResultFromException@V_lambda_58b7faa963a035d501cd05b163c82391_@@@wil@@YAJ$$QEAV_lambda_58b7fa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellExperienceListener::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v12; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 != a2 )
  {
    WindowsDeleteString(*(HSTRING *)a1);
    *(_QWORD *)a1 = 0LL;
    v4 = 0LL;
    *(_QWORD *)a1 = *(_QWORD *)a2;
    v5 = (__int64 *)(a2 + 8);
    *(_QWORD *)a2 = 0LL;
    if ( &v12 != (char *)(a2 + 8) )
    {
      v4 = *v5;
      *v5 = 0LL;
    }
    v6 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v4;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 )
    {
      *(_QWORD *)(a1 + 16) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = (__int64 *)(a2 + 16);
    v9 = 0LL;
    if ( &v12 != (char *)(a2 + 16) )
    {
      v9 = *v8;
      *v8 = 0LL;
    }
    v10 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = v9;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
    *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  }
  return a1;
}
