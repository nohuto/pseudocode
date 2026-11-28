/*
 * XREFs of ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x18031A240
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteItem @ 0x1800AA030 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x1800BA680 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x18031A3C0 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 */

__int64 __fastcall CACLMulti::Remove(CACLMulti *this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  int *v5; // rax
  int v6; // ebx
  _QWORD pitem[4]; // [rsp+20h] [rbp-48h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    v5 = (int *)*((_QWORD *)this + 5);
    if ( v5 )
    {
      v6 = *v5;
      if ( *v5 >= 0 )
      {
        while ( !DSA_GetItem(*((HDSA *)this + 5), v6, pitem) || a2 != (struct IUnknown *)pitem[0] )
        {
          if ( --v6 < 0 )
            return v4;
        }
        CACLMulti::_FreeListItem(pitem, 0LL);
        if ( g_pfn_DSA_DeleteItem(*((HDSA *)this + 5), v6) )
          return 0;
      }
    }
  }
  return v4;
}
