/*
 * XREFs of sub_1800216C4 @ 0x1800216C4
 * Callers:
 *     sub_18001EE00 @ 0x18001EE00 (sub_18001EE00.c)
 *     sub_180121590 @ 0x180121590 (sub_180121590.c)
 *     sub_1804E48E8 @ 0x1804E48E8 (sub_1804E48E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800216C4(IUnknown *punk, void **ppvOut)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  void *v6; // rdi
  HRESULT Service; // eax
  __int64 v9; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *punka; // [rsp+48h] [rbp+10h] BYREF
  void *ppvOuta; // [rsp+50h] [rbp+18h] BYREF

  *ppvOut = 0LL;
  ppvOuta = 0LL;
  sub_1800CA7D0(&ppvOuta);
  v4 = IUnknown_QueryService(punk, &guidService, &stru_1805F6B00, &ppvOuta);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 40LL, "shell\\twinui\\common\\tabletmodepositionerhelpers.cpp", (unsigned int)v4);
    goto LABEL_5;
  }
  punka = 0LL;
  v6 = ppvOuta;
  sub_180008184((__int64 *)&punka);
  Service = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, const IID *, IUnknown **))(*(_QWORD *)v6 + 72LL))(
              v6,
              0LL,
              &stru_1805F6A78,
              &stru_1805F6A88,
              &punka);
  v5 = Service;
  if ( Service < 0 )
  {
    v9 = 43LL;
LABEL_9:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\common\\tabletmodepositionerhelpers.cpp", (unsigned int)Service);
    goto LABEL_4;
  }
  Service = IUnknown_QueryService(punka, &stru_1805F4C58, &stru_1805F4C58, ppvOut);
  v5 = Service;
  if ( Service < 0 )
  {
    v9 = 44LL;
    goto LABEL_9;
  }
LABEL_4:
  sub_180008184((__int64 *)&punka);
LABEL_5:
  sub_1800CA7D0(&ppvOuta);
  return v5;
}
