/*
 * XREFs of ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x1800C4A9C
 * Callers:
 *     ATL_DllMain @ 0x1800BAA40 (ATL_DllMain.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall ATL::AtlModuleTerm(struct ATL::_ATL_MODULE *a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rdi
  HANDLE v3; // rcx
  __int64 v5; // rsi
  void (__fastcall *v6)(_QWORD); // rbx
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rbx
  void *v10; // rcx
  __int64 Buf2; // [rsp+20h] [rbp-38h] BYREF
  char v12[32]; // [rsp+28h] [rbp-30h] BYREF

  v1 = (_QWORD *)qword_18070B980;
  if ( qword_18070B980 )
  {
    while ( *v1 )
    {
      v5 = v1[4];
      if ( v5 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 16LL))(v1[4]);
      v6 = (void (__fastcall *)(_QWORD))v1[8];
      v1[4] = 0LL;
      v6(0LL);
      if ( _Module == 176 )
        v1 += 7;
      else
        v1 += 9;
    }
  }
  Buf2 = 0LL;
  memset_0(v12, 0, sizeof(v12));
  if ( memcmp_0(&Buf1, &Buf2, 0x28uLL) )
    DeleteCriticalSection(&Buf1);
  if ( memcmp_0(&stru_18070B9C0, &Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_18070B9C0);
  if ( memcmp_0(&stru_18070B9E8, &Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_18070B9E8);
  v2 = qword_18070BA48;
  if ( qword_18070BA48 )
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
  if ( hHeap && byte_18070BA20 )
  {
    v8 = qword_18070BA38;
    if ( qword_18070BA38 )
    {
      v9 = 0LL;
      do
      {
        v10 = *(void **)(v8 + 8 * v9);
        if ( v10 )
        {
          HeapDestroy(v10);
          v8 = qword_18070BA38;
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 <= dword_18070BA30 );
      v3 = hHeap;
    }
    HeapDestroy(v3);
  }
  return 0LL;
}
