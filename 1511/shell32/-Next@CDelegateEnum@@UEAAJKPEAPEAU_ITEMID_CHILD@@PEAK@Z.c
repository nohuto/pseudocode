/*
 * XREFs of ?Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18045DFC0
 * Callers:
 *     <none>
 * Callees:
 *     ReparseRelativeIDList @ 0x18001B2C0 (ReparseRelativeIDList.c)
 *     ILFree @ 0x1800C6E70 (ILFree.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDelegateEnum::Next(
        CDelegateEnum *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 v7; // rsi
  int v8; // edi
  __int64 v9; // r8
  unsigned int v10; // ecx
  struct _ITEMID_CHILD *v11; // rbx
  __int64 i; // rsi
  unsigned int v14; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _ITEMID_CHILD **, unsigned int *))(**((_QWORD **)this + 3)
                                                                                          + 24LL))(
         *((_QWORD *)this + 3),
         a2,
         a3,
         &v14);
  if ( v8 < 0 )
  {
    v10 = v14;
LABEL_8:
    for ( i = 0LL; v8 >= 0 && (unsigned int)i < v10; i = (unsigned int)(i + 1) )
    {
      ILFree(a3[i]);
      a3[i] = 0LL;
      v10 = v14;
    }
    v10 = 0;
    goto LABEL_13;
  }
  while ( 1 )
  {
    v10 = v14;
    if ( (unsigned int)v7 >= v14 )
      break;
    v11 = a3[v7];
    v8 = ReparseRelativeIDList(*((_QWORD *)this + 2), (__int64)v11, v9);
    CoTaskMemFree(v11);
    v7 = (unsigned int)(v7 + 1);
    if ( v8 < 0 )
    {
      v10 = v14;
      break;
    }
  }
  if ( v8 < 0 )
    goto LABEL_8;
LABEL_13:
  if ( a4 )
    *a4 = v10;
  return (unsigned int)v8;
}
