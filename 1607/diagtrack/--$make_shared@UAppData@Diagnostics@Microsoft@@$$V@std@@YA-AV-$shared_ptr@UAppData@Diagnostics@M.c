/*
 * XREFs of ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x180049E88
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x18001FBD4 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     memset @ 0x18005187C (memset.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::AppData,>(_QWORD *a1)
{
  char *v2; // rdi
  _WORD *v3; // rbx
  _QWORD *result; // rax

  v2 = (char *)operator new(0x60uLL);
  *((_DWORD *)v2 + 2) = 1;
  v3 = v2 + 16;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj<Microsoft::Diagnostics::AppData>::`vftable';
  if ( v2 != (char *)-16LL )
  {
    memset(v3, 0, 0x50uLL);
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 7LL;
    *v3 = 0;
    *((_QWORD *)v2 + 9) = 7LL;
    *((_QWORD *)v2 + 8) = 0LL;
    *((_WORD *)v2 + 24) = 0;
    *((_DWORD *)v2 + 20) = 0;
    *((_QWORD *)v2 + 11) = 0LL;
  }
  result = a1;
  *a1 = v3;
  a1[1] = v2;
  return result;
}
