/*
 * XREFs of ?Read@InputBuffer@bond@@QEAAXAEAVblob@2@I@Z @ 0x18026D044
 * Callers:
 *     ??$ReadBlob@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YA?AVblob@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x180252464 (--$ReadBlob@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YA-AVblob@1@AEAV-$Si.c)
 * Callees:
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18026B870 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

void __fastcall bond::InputBuffer::Read(volatile signed __int32 **this, struct bond::blob *a2, unsigned int a3)
{
  __int64 v3; // rbp
  volatile signed __int32 *v7; // rdx
  volatile signed __int32 *v8; // rcx
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // [rsp+28h] [rbp-10h] BYREF

  v3 = *((unsigned int *)this + 8);
  if ( a3 > *((_DWORD *)this + 6) - (int)v3 )
    bond::InputBuffer::EofException((bond::InputBuffer *)this, a3);
  v7 = *this;
  v8 = this[1];
  v10 = v8;
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 2);
    v8 = v10;
  }
  *(_QWORD *)a2 = v7;
  v9 = (volatile signed __int32 *)*((_QWORD *)a2 + 1);
  *((_QWORD *)a2 + 1) = v8;
  v10 = v9;
  boost::detail::shared_count::~shared_count(&v10);
  *((_QWORD *)a2 + 2) = (char *)this[2] + v3;
  *((_DWORD *)a2 + 6) = a3;
  *((_DWORD *)this + 8) += a3;
}
