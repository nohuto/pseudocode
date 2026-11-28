/*
 * XREFs of sub_18012CA80 @ 0x18012CA80
 * Callers:
 *     sub_18012C854 @ 0x18012C854 (sub_18012C854.c)
 * Callees:
 *     sub_18011247C @ 0x18011247C (sub_18011247C.c)
 *     sub_18012CC38 @ 0x18012CC38 (sub_18012CC38.c)
 *     sub_18012CCB8 @ 0x18012CCB8 (sub_18012CCB8.c)
 *     sub_18012CD10 @ 0x18012CD10 (sub_18012CD10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18012CA80(IUnknown *pUnk, __int64 *a2)
{
  int AgileReference; // esi
  void *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  IAgileReference *v8; // r14
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  AgileReference = sub_18012CD10(&v10);
  if ( AgileReference >= 0 )
  {
    v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v5 )
      v6 = sub_18012CC38(v5, pUnk, v10);
    else
      v6 = 0LL;
    if ( v6 )
    {
      AgileReference = sub_18011247C((__int64)pUnk, (__int64)&stru_180612C58, (_DWORD *)(v6 + 28));
      if ( AgileReference >= 0 )
      {
        v7 = *(_QWORD *)(v6 + 16);
        if ( v7 )
        {
          *(_QWORD *)(v6 + 16) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        AgileReference = 0;
        if ( pUnk )
        {
          ppAgileReference = 0LL;
          AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180612C58, pUnk, &ppAgileReference);
          if ( AgileReference < 0 )
          {
            v8 = ppAgileReference;
          }
          else
          {
            v8 = *(IAgileReference **)(v6 + 16);
            *(_QWORD *)(v6 + 16) = ppAgileReference;
            ppAgileReference = v8;
          }
          if ( v8 )
          {
            ppAgileReference = 0LL;
            ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
          }
        }
        if ( AgileReference >= 0 )
        {
          *a2 = v6;
          _InterlockedIncrement((volatile signed __int32 *)v6);
        }
      }
      sub_18012CCB8(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)AgileReference;
}
