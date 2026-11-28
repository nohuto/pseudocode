/*
 * XREFs of ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x180072F18
 * Callers:
 *     ATL_DllMain @ 0x18007012C (ATL_DllMain.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleTerm(struct ATL::_ATL_MODULE *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  HANDLE v3; // rcx
  __int64 v5; // rcx
  void (__fastcall *v6)(_QWORD); // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rbx
  void *v10; // rcx
  _BYTE Buf2[40]; // [rsp+20h] [rbp-38h] BYREF

  v1 = (_QWORD *)qword_1806BE590;
  if ( qword_1806BE590 )
  {
    while ( *v1 )
    {
      v5 = v1[4];
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      v6 = (void (__fastcall *)(_QWORD))v1[8];
      v1[4] = 0LL;
      v6(0LL);
      if ( _Module == 176 )
        v1 += 7;
      else
        v1 += 9;
    }
  }
  memset_0(Buf2, 0, sizeof(Buf2));
  if ( memcmp_0(&Buf1, Buf2, 0x28uLL) )
    DeleteCriticalSection(&Buf1);
  if ( memcmp_0(&stru_1806BE5D0, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_1806BE5D0);
  if ( memcmp_0(&stru_1806BE5F8, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_1806BE5F8);
  v2 = qword_1806BE658;
  if ( qword_1806BE658 )
  {
    do
    {
      ((void (__fastcall *)(_QWORD))*v2)(v2[1]);
      v7 = (_QWORD *)v2[2];
      CZeroInitNew::operator delete(v2);
      v2 = v7;
    }
    while ( v7 );
  }
  v3 = hHeap;
  if ( hHeap && byte_1806BE630 )
  {
    v8 = qword_1806BE648;
    if ( qword_1806BE648 )
    {
      v9 = 0LL;
      do
      {
        v10 = *(void **)(v8 + 8 * v9);
        if ( v10 )
        {
          HeapDestroy(v10);
          v8 = qword_1806BE648;
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 <= dword_1806BE640 );
      v3 = hHeap;
    }
    HeapDestroy(v3);
  }
  return 0LL;
}
