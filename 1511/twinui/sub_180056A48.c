/*
 * XREFs of sub_180056A48 @ 0x180056A48
 * Callers:
 *     sub_1800569A0 @ 0x1800569A0 (sub_1800569A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180056B14 @ 0x180056B14 (sub_180056B14.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180056A48(IUnknown *punk, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  void *v6; // rdi
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  ppvOut = 0LL;
  sub_1800CA7D0(&ppvOut);
  v5 = IUnknown_QueryService(punk, &guidService, &stru_1805F6B00, &ppvOut);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v6 = ppvOut;
    sub_180008184(&v8);
    v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, a2, &v8);
    if ( v5 >= 0 )
      v5 = sub_180056B14(punk);
    sub_180008184(&v8);
  }
  sub_1800CA7D0(&ppvOut);
  return (unsigned int)v5;
}
