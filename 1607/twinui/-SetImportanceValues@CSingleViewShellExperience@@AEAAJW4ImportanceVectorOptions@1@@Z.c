/*
 * XREFs of ?SetImportanceValues@CSingleViewShellExperience@@AEAAJW4ImportanceVectorOptions@1@@Z @ 0x180110814
 * Callers:
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180110A70 (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180110A9C (-BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z @ 0x180112438 (-SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetImportanceVector@ViewWrapperBase@@UEAAJI@Z @ 0x18011D830 (-SetImportanceVector@ViewWrapperBase@@UEAAJI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSingleViewShellExperience::SetImportanceValues(__int64 a1, char a2)
{
  char v4; // al
  __int16 v5; // ax
  ViewWrapperBase *v6; // rcx
  __int64 (__fastcall *v7)(ViewWrapperBase *__hidden, unsigned int); // rax
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 32) )
    return 0LL;
  RmActivityImportanceInitialize(&v12);
  v4 = HIBYTE(v12);
  if ( (a2 & 1) != 0 )
    v4 = -16;
  HIBYTE(v12) = v4;
  v5 = v12;
  if ( (a2 & 2) != 0 )
    v5 = v12 | 0x400;
  v6 = *(ViewWrapperBase **)(a1 + 32);
  LOWORD(v12) = v5 | 0x101;
  v7 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, unsigned int))(*(_QWORD *)v6 + 88LL);
  v8 = v7 == ViewWrapperBase::SetImportanceVector ? ViewWrapperBase::SetImportanceVector(v6, v12) : v7(v6, v12);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x520,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
