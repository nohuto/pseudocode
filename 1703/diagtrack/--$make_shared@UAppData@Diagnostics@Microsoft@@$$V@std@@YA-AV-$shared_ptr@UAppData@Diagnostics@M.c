/*
 * XREFs of ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x18006CA9C
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x1800333D0 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::AppData,>(_QWORD *a1)
{
  char *v2; // rdi
  _WORD *v3; // rbx
  _QWORD *result; // rax

  v2 = (char *)operator new(0x80uLL);
  *((_DWORD *)v2 + 2) = 1;
  v3 = v2 + 16;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::AppData>::`vftable';
  if ( v2 != (char *)-16LL )
  {
    memset(v3, 0, 0x70uLL);
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 7LL;
    *v3 = 0;
    *((_QWORD *)v2 + 8) = 0LL;
    *((_QWORD *)v2 + 9) = 7LL;
    *((_WORD *)v2 + 24) = 0;
    *((_QWORD *)v2 + 12) = 0LL;
    *((_QWORD *)v2 + 13) = 7LL;
    *((_WORD *)v2 + 40) = 0;
    *((_DWORD *)v2 + 28) = 0;
    *((_QWORD *)v2 + 15) = 0LL;
  }
  result = a1;
  *a1 = v3;
  a1[1] = v2;
  return result;
}
