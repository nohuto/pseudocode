/*
 * XREFs of ?Reset@CACLMulti@@UEAAJXZ @ 0x180134040
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x1800C83F0 (DSA_GetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x1801363C0 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti::Reset(CACLMulti *this)
{
  int *v1; // rax
  int v2; // ebx
  _BYTE pitem[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h]

  v1 = (int *)*((_QWORD *)this + 6);
  v2 = 0;
  if ( v1 )
  {
    *((_DWORD *)this + 11) = 0;
    if ( *v1 > 0 )
    {
      do
      {
        if ( DSA_GetItem(*((HDSA *)this + 6), *((_DWORD *)this + 11), pitem) )
        {
          if ( v6 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
            if ( v2 < 0 )
            {
              CACLMulti::_FreeListItem(pitem, 0LL);
              g_pfn_DSA_DeleteItem(*((HDSA *)this + 6), *((_DWORD *)this + 11));
              --*((_DWORD *)this + 11);
            }
          }
        }
        ++*((_DWORD *)this + 11);
      }
      while ( *((_DWORD *)this + 11) < **((_DWORD **)this + 6) );
    }
  }
  *((_DWORD *)this + 11) = 0;
  return (unsigned int)v2;
}
