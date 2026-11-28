/*
 * XREFs of ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1800218B0
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18000E6F0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ?WStringToString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800214E0 (-WStringToString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@K@Z @ 0x180021600 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     ??$_Construct@PEAG@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEAG0Uinput_iterator_tag@1@@Z @ 0x180021A30 (--$_Construct@PEAG@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEAG0Uinput.c)
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z @ 0x180021B24 (-_Grow@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA_N_K_N@Z.c)
 *     ??$_Construct@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBE0Uinput_iterator_tag@1@@Z @ 0x180021C70 (--$_Construct@PEBE@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEBE0Uinput.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180021D98 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180021FA0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@@Z @ 0x18002AEB0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 */

// Hidden C++ exception states: #try_helpers=1
_BYTE *__fastcall std::string::_Copy(const void **Src, unsigned __int64 a2, size_t a3)
{
  size_t v3; // rsi
  const void **v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  size_t v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // r14
  unsigned __int64 v11; // rdx
  _BYTE *result; // rax
  _BYTE *v13; // rdx
  void *v14; // rax
  __int64 v15; // rcx
  _QWORD *v19; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v4 = Src;
  v5 = a2 | 0xF;
  if ( (a2 | 0xF) == 0xFFFFFFFFFFFFFFFFuLL )
  {
    v5 = a2;
  }
  else
  {
    v6 = (unsigned __int64)Src[3];
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = -2LL;
      if ( v6 <= -2LL - v7 )
        v5 = v7 + v6;
    }
  }
  v8 = v5 + 1;
  if ( v5 == -1LL )
  {
    v10 = 0LL;
    goto LABEL_6;
  }
  if ( v8 < 0x1000 )
  {
    v10 = operator new(v8);
    if ( v10 )
      goto LABEL_6;
    goto LABEL_28;
  }
  if ( v5 + 40 < v5 + 1 )
  {
    std::_Xbad_alloc();
LABEL_28:
    _o__invalid_parameter_noinfo_noreturn(v9);
    v4 = Src;
    v3 = a3;
    v5 = a2;
    v10 = v19;
    goto LABEL_6;
  }
  v14 = operator new(v5 + 40);
  if ( !v14 )
  {
    _o__invalid_parameter_noinfo_noreturn(v15);
    __debugbreak();
    JUMPOUT(0x180021A1CLL);
  }
  v10 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v10 - 1) = v14;
LABEL_6:
  if ( v3 )
  {
    if ( (unsigned __int64)v4[3] >= 0x10 )
      v13 = *v4;
    else
      v13 = v4;
    memcpy_0(v10, v13, v3);
  }
  v11 = (unsigned __int64)v4[3];
  if ( v11 >= 0x10 )
    std::_Deallocate((void *)*v4, v11 + 1, 1uLL);
  v4[3] = (const void *)15;
  v4[2] = 0LL;
  if ( (unsigned __int64)v4[3] >= 0x10 )
    result = *v4;
  else
    result = v4;
  *result = 0;
  *v4 = v10;
  v4[3] = (const void *)v5;
  v4[2] = (const void *)v3;
  if ( (unsigned __int64)v4[3] >= 0x10 )
    v4 = (const void **)v10;
  *((_BYTE *)v4 + v3) = 0;
  return result;
}
