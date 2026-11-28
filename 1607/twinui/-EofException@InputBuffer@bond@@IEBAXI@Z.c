/*
 * XREFs of ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1803C5438
 * Callers:
 *     ??$Read@C@InputBuffer@bond@@QEAAXAEAC@Z @ 0x1803B01E4 (--$Read@C@InputBuffer@bond@@QEAAXAEAC@Z.c)
 *     ??$Read@D@InputBuffer@bond@@QEAAXAEAD@Z @ 0x1803B0224 (--$Read@D@InputBuffer@bond@@QEAAXAEAD@Z.c)
 *     ??$Read@F@InputBuffer@bond@@QEAAXAEAF@Z @ 0x1803B0398 (--$Read@F@InputBuffer@bond@@QEAAXAEAF@Z.c)
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x1803B03D8 (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ??$Read@H@InputBuffer@bond@@QEAAXAEAH@Z @ 0x1803B04F4 (--$Read@H@InputBuffer@bond@@QEAAXAEAH@Z.c)
 *     ??$ReadBlob@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YA?AVblob@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1803B192C (--$ReadBlob@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YA-AVblob@1@AEAV-$Si.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x1803C8474 (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAVblob@2@I@Z @ 0x1803C84AC (-Read@InputBuffer@bond@@QEAAXAEAVblob@2@I@Z.c)
 *     ?Read@InputBuffer@bond@@QEAAXPEAXI@Z @ 0x1803C8554 (-Read@InputBuffer@bond@@QEAAXPEAXI@Z.c)
 *     ?ReadSize@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z @ 0x1803C9238 (-ReadSize@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801CDEF4 (_CxxThrowException_0.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x1803BE7AC (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x1803BFD9C (--0Exception@bond@@IEAA@PEBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x1803C2CE8 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x1803C2D4C (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn bond::InputBuffer::EofException(bond::InputBuffer *this, int a2)
{
  _QWORD *v4; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD pExceptionObject[7]; // [rsp+28h] [rbp-4A0h] BYREF
  _QWORD v13[138]; // [rsp+60h] [rbp-468h] BYREF

  v4 = bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(v13);
  v5 = *((_DWORD *)this + 6);
  v6 = bond::detail::basic_string_stream<1024>::operator<<((__int64)v4, "Read out of bounds: ");
  v7 = bond::detail::basic_string_stream<1024>::operator<<(v6, a2);
  v8 = bond::detail::basic_string_stream<1024>::operator<<(v7, " bytes requested, offset: ");
  v9 = bond::detail::basic_string_stream<1024>::operator<<(v8, *((_DWORD *)this + 8));
  v10 = bond::detail::basic_string_stream<1024>::operator<<(v9, ", length: ");
  v11 = bond::detail::basic_string_stream<1024>::operator<<(v10, v5);
  bond::Exception::Exception((bond::Exception *)pExceptionObject, *(char **)(v11 + 1048));
  pExceptionObject[0] = &bond::StreamException::`vftable';
  throw (bond::StreamException *)pExceptionObject;
}
