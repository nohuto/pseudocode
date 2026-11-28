/*
 * XREFs of ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834
 * Callers:
 *     _lambda_c110c355070ea0968f7adfd732f2afa5_::operator() @ 0x18005B454 (_lambda_c110c355070ea0968f7adfd732f2afa5_--operator().c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@1234@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@6@@Z @ 0x18005B664 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@.c)
 *     _lambda_ef4595409d5de6d2a0ebed2fe28c84a0_::operator() @ 0x18007A6B8 (_lambda_ef4595409d5de6d2a0ebed2fe28c84a0_--operator().c)
 *     std::_Func_impl__lambda_fc53580136a84c120805a50641e3fa62__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18007D9B0 (std--_Func_impl__lambda_fc53580136a84c120805a50641e3fa62__std--allocator_int__bool_CAutoFindFile.c)
 *     _lambda_c19a599f48401b0cea07dc0ed8ce34b4_::operator() @ 0x1800CEA90 (_lambda_c19a599f48401b0cea07dc0ed8ce34b4_--operator().c)
 *     _lambda_d20fa71e3bb7e30a6938f23f581012b6_::operator() @ 0x1800CEC40 (_lambda_d20fa71e3bb7e30a6938f23f581012b6_--operator().c)
 *     _lambda_d0fc378933deff86dde5f35286dfd2a1_::operator() @ 0x1800EE804 (_lambda_d0fc378933deff86dde5f35286dfd2a1_--operator().c)
 *     _lambda_bde7f66da787af644b06ac5dae7e6eac_::operator() @ 0x1800F4010 (_lambda_bde7f66da787af644b06ac5dae7e6eac_--operator().c)
 *     _lambda_8224296c2b9b85afebeb5af067d5443f_::operator() @ 0x18010A89C (_lambda_8224296c2b9b85afebeb5af067d5443f_--operator().c)
 *     _lambda_addee26ae5f3a29c4db4703fac2cfab3_::operator() @ 0x18010AA94 (_lambda_addee26ae5f3a29c4db4703fac2cfab3_--operator().c)
 *     _lambda_e92ab30aee2217ef77255e65cc0c0e6f_::operator() @ 0x18010AB34 (_lambda_e92ab30aee2217ef77255e65cc0c0e6f_--operator().c)
 *     _lambda_ea487620473a3f18f36f17c43dd84fff_::operator() @ 0x18010ACFC (_lambda_ea487620473a3f18f36f17c43dd84fff_--operator().c)
 *     std::_Func_impl__lambda_39e989afab2a781a3d5292004609a8b8__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18010F2B0 (std--_Func_impl__lambda_39e989afab2a781a3d5292004609a8b8__std--allocator_int__bool__ea_18010F2B0.c)
 *     std::_Func_impl__lambda_574f95bac725f4d3a5fa8678dfe84712__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18010F320 (std--_Func_impl__lambda_574f95bac725f4d3a5fa8678dfe84712__std--allocator_int__bool__ea_18010F320.c)
 *     std::_Func_impl__lambda_701b7cd8bd7eb2c6a74412551c2bac4f__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18010F390 (std--_Func_impl__lambda_701b7cd8bd7eb2c6a74412551c2bac4f__std--allocator_int__bool__ea_18010F390.c)
 *     std::_Func_impl__lambda_2d24890a6f1f21029a86649ccbbe8278__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x180156560 (std--_Func_impl__lambda_2d24890a6f1f21029a86649ccbbe8278__std--allocator_int__bool__ea_180156560.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CAutoFindFile::getFullFilePath(__int64 a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v6; // rax
  unsigned __int64 v7; // r8
  _QWORD v9[6]; // [rsp+30h] [rbp-48h] BYREF

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v9);
  if ( *(_QWORD *)(a1 + 24) < 8uLL )
    v4 = (unsigned __int16 *)a1;
  else
    v4 = *(unsigned __int16 **)a1;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v9,
               v4,
               *(_QWORD *)(a1 + 16));
  v6 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)(a1 + 2 * v7 + 120) );
  Microsoft::Diagnostics::CWideStringStream::AppendString(v6, (unsigned __int16 *)(a1 + 120), v7);
  std::wstring::wstring(a2, v9);
  std::wstring::_Tidy_deallocate_only((__int64)v9);
  return a2;
}
