/*
 * XREFs of ?HashAssociation@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@_NPEAPEAG@Z @ 0x1800A6A98
 * Callers:
 *     _HashAssociation @ 0x1800A6AE0 (_HashAssociation.c)
 *     ?SetProgIdAndHash@@YAJPEAUHKEY__@@PEBG111_N@Z @ 0x1802F1C38 (-SetProgIdAndHash@@YAJPEAUHKEY__@@PEBG111_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HashAssociationForVersion@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@KPEAPEAG@Z @ 0x1800A6758 (-HashAssociationForVersion@@YAJPEAUHKEY__@@PEBG11AEBU_SYSTEMTIME@@KPEAPEAG@Z.c)
 *     ?HashAssociationWin10@@YAJPEAUHKEY__@@PEBG11PEAPEAG@Z @ 0x1802EFB94 (-HashAssociationWin10@@YAJPEAUHKEY__@@PEBG11PEAPEAG@Z.c)
 */

__int64 __fastcall HashAssociation(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const struct _SYSTEMTIME *a5,
        bool a6,
        unsigned __int16 **a7)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  unsigned int v11; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a6 )
  {
    v7 = HashAssociationWin10(a1, a2, a3, a4, a7);
    v8 = v7;
    if ( v7 >= 0 )
      return v8;
    v10 = 607LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"internal\\shell\\private\\inc\\userchoicehelpers.h",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v7 = HashAssociationForVersion(a1, a2, a3, a4, a5, v11, a7);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 611LL;
    goto LABEL_7;
  }
  return v8;
}
