/*
 * XREFs of ?Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803FD8C0
 * Callers:
 *     <none>
 * Callees:
 *     ILFree @ 0x1800567B0 (ILFree.c)
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180061DC0 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelegateEnum::Next(CDelegateEnum *this, __int64 a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  __int64 v7; // rsi
  int v8; // edi
  __int64 v9; // r8
  unsigned int v10; // ecx
  unsigned __int16 *v11; // rbx
  __int64 i; // rsi
  unsigned int v14; // [rsp+40h] [rbp-48h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct _ITEMID_CHILD **, unsigned int *))(**((_QWORD **)this + 3)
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
    v11 = (unsigned __int16 *)a3[v7];
    v8 = ReparseRelativeIDListInternal(
           *((__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))this + 2),
           v11,
           v9,
           *((__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))this + 4),
           1,
           0LL,
           (LPVOID *)&a3[v7]);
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
