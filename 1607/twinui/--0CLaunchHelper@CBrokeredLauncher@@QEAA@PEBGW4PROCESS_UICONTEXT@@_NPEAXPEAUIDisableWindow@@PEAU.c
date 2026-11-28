/*
 * XREFs of ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@56@22@Z @ 0x1802CA3A4
 * Callers:
 *     _lambda_07ac66bd377c69e90a45571538176664_::operator() @ 0x1802CB820 (_lambda_07ac66bd377c69e90a45571538176664_--operator().c)
 *     _lambda_0d80ebe1abb20a382bac705a2f7d6a9d_::operator() @ 0x1802CB97C (_lambda_0d80ebe1abb20a382bac705a2f7d6a9d_--operator().c)
 *     _lambda_3db657fc9bb01e9bd159befc540be7c5_::operator() @ 0x1802CBB00 (_lambda_3db657fc9bb01e9bd159befc540be7c5_--operator().c)
 *     _lambda_3fcdb09b0b15e9cfca21106f90baa820_::operator() @ 0x1802CBEC0 (_lambda_3fcdb09b0b15e9cfca21106f90baa820_--operator().c)
 *     _lambda_f0675afadab93eb0308d9816c83cddb5_::operator() @ 0x1802CC310 (_lambda_f0675afadab93eb0308d9816c83cddb5_--operator().c)
 *     _lambda_f1ff091153a998017ed5ad603ecc5a9a_::operator() @ 0x1802CC584 (_lambda_f1ff091153a998017ed5ad603ecc5a9a_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        char a10)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = a6;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 16) = a7;
  if ( a7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a7 + 8LL))(a7);
  *(_QWORD *)(a1 + 24) = a8;
  *(_QWORD *)(a1 + 32) = a5;
  *(_DWORD *)(a1 + 40) = a3;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 58) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 57) = a9;
  *(_BYTE *)(a1 + 68) = a10;
  result = a1;
  *(_BYTE *)(a1 + 56) = a4;
  return result;
}
