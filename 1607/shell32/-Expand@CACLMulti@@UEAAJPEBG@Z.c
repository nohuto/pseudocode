/*
 * XREFs of ?Expand@CACLMulti@@UEAAJPEBG@Z @ 0x18018E6A0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x180077030 (DSA_GetItem.c)
 *     ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x180146D04 (-IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CACLMulti::Expand(CACLMulti *this, const unsigned __int16 *a2)
{
  struct _DSA *v2; // rax
  unsigned int v5; // ebx
  int v6; // edi
  struct IUnknown *v7; // rcx
  struct ICancelMethodCalls *v8; // rdx
  _BYTE pitem[24]; // [rsp+20h] [rbp-48h] BYREF
  struct IUnknown *v11; // [rsp+38h] [rbp-30h]

  v2 = (struct _DSA *)*((_QWORD *)this + 4);
  v5 = 0;
  if ( v2 )
  {
    v6 = 0;
    if ( *(int *)v2 > 0 )
    {
      do
      {
        if ( DSA_GetItem(v2, v6, pitem) )
        {
          v7 = v11;
          if ( v11 )
          {
            v8 = (struct ICancelMethodCalls *)*((_QWORD *)this + 5);
            if ( v8 )
            {
              IUnknown_SetCancelObject(v11, v8);
              v7 = v11;
            }
            v5 = ((__int64 (__fastcall *)(struct IUnknown *, const unsigned __int16 *))v7->lpVtbl[1].QueryInterface)(
                   v7,
                   a2);
            if ( *((_QWORD *)this + 5) )
              IUnknown_SetCancelObject(v11, 0LL);
          }
        }
        v2 = (struct _DSA *)*((_QWORD *)this + 4);
        ++v6;
      }
      while ( v6 < *(_DWORD *)v2 );
      if ( v5 == -2147467263 )
        return 0;
    }
  }
  return v5;
}
