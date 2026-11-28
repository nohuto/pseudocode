/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@_JU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@_J1$$QEAU123@AEAU?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004D854
 * Callers:
 *     ??$_Pop_heap_hole_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@00$$QEAU123@AEAU?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18004D940 (--$_Pop_heap_hole_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U-$less@UUpload.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index<Microsoft::Diagnostics::UploadWorkDefinition *,__int64,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r10
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx

  v4 = 0LL;
  v8 = 0LL;
  v9 = (a3 - 1) / 2;
  if ( v9 > 0 )
  {
    do
    {
      v10 = 2 * v8 + 2;
      v8 = 2 * v8 + 1;
      if ( *(_BYTE *)(a1 + 40 * v10) >= *(_BYTE *)(a1 + 40 * v10 - 40) )
        v8 = v10;
      v11 = 5 * v8 + 1;
      *(_BYTE *)(a1 + 40 * v4) = *(_BYTE *)(a1 + 40 * v8);
      v12 = 5 * v4 + 1;
      *(_BYTE *)(a1 + 8 * v12 - 7) = *(_BYTE *)(a1 + 8 * v11 - 7);
      std::wstring::operator=((_OWORD *)(a1 + 8 * v12), a1 + 8 * v11);
      v4 = v8;
    }
    while ( v8 < v9 );
  }
  v13 = v8;
  if ( v8 == v9 && (a3 & 1) == 0 )
  {
    *(_BYTE *)(a1 + 40 * v8) = *(_BYTE *)(a1 + 40 * a3 - 40);
    v14 = 5 * v8 + 1;
    *(_BYTE *)(a1 + 8 * v14 - 7) = *(_BYTE *)(a1 + 40 * a3 - 39);
    std::wstring::operator=((_OWORD *)(a1 + 8 * v14), a1 + 8 * (5 * a3 - 4));
    v13 = a3 - 1;
  }
  return std::_Push_heap_by_index<Microsoft::Diagnostics::UploadWorkDefinition *,__int64,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
           a1,
           v13,
           a3,
           a4);
}
