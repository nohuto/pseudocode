/*
 * XREFs of ?Expand@CACLMulti@@UEAAJPEBG@Z @ 0x1802E12E0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x1800C83F0 (DSA_GetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x180134A1C (-IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLMulti::Expand(CACLMulti *this, const unsigned __int16 *a2)
{
  struct _DSA *v2; // rax
  unsigned int v5; // ebx
  int v6; // edi
  struct IUnknown *v7; // rsi
  struct ICancelMethodCalls *v8; // rdx
  _BYTE pitem[24]; // [rsp+20h] [rbp-58h] BYREF
  struct IUnknown *v11; // [rsp+38h] [rbp-40h]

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
