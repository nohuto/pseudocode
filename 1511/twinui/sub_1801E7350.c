/*
 * XREFs of sub_1801E7350 @ 0x1801E7350
 * Callers:
 *     sub_1801E5E10 @ 0x1801E5E10 (sub_1801E5E10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E7350(_QWORD *a1)
{
  HRESULT Service; // ebx
  __int64 *v2; // r14
  IUnknown *v4; // rcx
  void *v5; // rdi
  void *v6; // rdi
  int v8; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+40h] BYREF

  Service = 0;
  v2 = a1 + 18;
  if ( !a1[18] )
  {
    v4 = (IUnknown *)a1[1];
    ppvOut = 0LL;
    Service = IUnknown_QueryService(v4, &guidService, &stru_1805F6B00, &ppvOut);
    if ( Service >= 0 )
    {
      v5 = ppvOut;
      sub_1800CA7D0(v2);
      Service = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, const IID *, __int64 *))(*(_QWORD *)v5 + 72LL))(
                  v5,
                  0LL,
                  &stru_18060A7F0,
                  &stru_18060B0D0,
                  v2);
      if ( Service >= 0 )
      {
        punk = 0LL;
        v6 = ppvOut;
        sub_180008184((__int64 *)&punk);
        Service = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, const IID *, IUnknown **))(*(_QWORD *)v6 + 72LL))(
                    v6,
                    0LL,
                    &stru_1805F6A78,
                    &stru_1805F6A88,
                    &punk);
        if ( Service >= 0 )
        {
          Service = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].QueryInterface)(punk, &v8);
          if ( Service >= 0 )
          {
            if ( v8 )
            {
              sub_1800CA7D0(a1 + 20);
              Service = IUnknown_QueryService(punk, &stru_18060A7F0, &stru_18060B0D0, (void **)a1 + 20);
            }
          }
        }
        sub_180008184((__int64 *)&punk);
      }
    }
    sub_1800CA7D0((__int64 *)&ppvOut);
  }
  return (unsigned int)Service;
}
