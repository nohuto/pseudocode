/*
 * XREFs of ??$ReadBlob@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YA?AVblob@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x180252464
 * Callers:
 *     ??$_SelectProtocolAndApply@V?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActionTriggers@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@@1@@Z @ 0x18025CAAC (--$_SelectProtocolAndApply@V-$To@URadialControllerActionTriggers@Input@Data@Windows@@V-$Required.c)
 *     ??$_SelectProtocolAndApply@V?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActions@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@bond@@@1@@Z @ 0x18025CB48 (--$_SelectProtocolAndApply@V-$To@URadialControllerActions@Input@Data@Windows@@V-$RequiredFieldVa.c)
 *     ??$_SelectProtocolAndApply@V?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@bond@@@1@@Z @ 0x18025CBE4 (--$_SelectProtocolAndApply@V-$To@URadialControllerActionsCache@Input@Data@Windows@@V-$RequiredFi.c)
 *     ??$_SelectProtocolAndApply@V?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@UVoid@bond@@V?$RequiredFieldValiadator@UVoid@bond@@@2@@1@@Z @ 0x18025CC80 (--$_SelectProtocolAndApply@V-$To@UVoid@bond@@V-$RequiredFieldValiadator@UVoid@bond@@@2@@bond@@@-.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18026B870 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAVblob@2@I@Z @ 0x18026D044 (-Read@InputBuffer@bond@@QEAAXAEAVblob@2@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct bond::blob *__fastcall bond::detail::ReadBlob<bond::SimpleProtocolReader<bond::InputBuffer>>(
        struct bond::blob *a1,
        bond::InputBuffer *this)
{
  __int64 v3; // r10
  unsigned int v4; // r8d

  *(_QWORD *)a1 = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_DWORD *)a1 + 6) = 0;
  v3 = *((unsigned int *)this + 8);
  if ( (unsigned int)(*((_DWORD *)this + 6) - v3) < 4 )
    bond::InputBuffer::EofException(this, 4u);
  v4 = *(_DWORD *)(v3 + *((_QWORD *)this + 2));
  *((_DWORD *)this + 8) = v3 + 4;
  bond::InputBuffer::Read(this, a1, v4);
  return a1;
}
