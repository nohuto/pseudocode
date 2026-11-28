/*
 * XREFs of sub_18054621C @ 0x18054621C
 * Callers:
 *     sub_180542E10 @ 0x180542E10 (sub_180542E10.c)
 *     sub_180543028 @ 0x180543028 (sub_180543028.c)
 *     sub_1805430C4 @ 0x1805430C4 (sub_1805430C4.c)
 *     sub_1805432C0 @ 0x1805432C0 (sub_1805432C0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180541C50 @ 0x180541C50 (sub_180541C50.c)
 *     sub_180545BB0 @ 0x180545BB0 (sub_180545BB0.c)
 *     sub_180546578 @ 0x180546578 (sub_180546578.c)
 */

__int64 __fastcall sub_18054621C(__int64 a1, unsigned int a2)
{
  __int64 v3; // rsi
  __int64 v5; // rsi
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  bool v9; // zf
  int LayoutPos; // eax
  PVOID *v11; // rcx
  int v12; // eax
  __int64 v13; // r8
  __int64 v15; // [rsp+20h] [rbp-59h]
  _DWORD v16[4]; // [rsp+40h] [rbp-39h] BYREF
  _DWORD v17[20]; // [rsp+50h] [rbp-29h] BYREF

  v16[0] = 0;
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)v3 + 24LL))(*(_QWORD *)(a1 + 40), v16);
  v5 = *(_QWORD *)(a1 + 48);
  if ( v5 )
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(*(_QWORD *)(a1 + 48), a2);
  else
    v6 = -2147467261;
  if ( !(unsigned int)WinSqmIsOptedIn() )
    goto LABEL_21;
  memset(v17, 0, sizeof(v17));
  v17[2] = sub_180545BB0(a1);
  v17[0] = 1;
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1u:
        v7 = 2;
        break;
      case 6u:
        v7 = 4;
        break;
      case 7u:
        v7 = 0;
        break;
      default:
        v7 = 3;
        if ( a2 != 10 )
          v7 = -1;
        break;
    }
  }
  else
  {
    v7 = 1;
  }
  v8 = *(_QWORD *)(a1 + 16);
  v17[6] = v7;
  v9 = *(_BYTE *)(a1 + 8) == 0;
  v17[4] = 1;
  v17[8] = 1;
  v17[10] = !v9;
  v17[12] = 1;
  v17[14] = v16[0] == 1;
  LayoutPos = DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(v8 + 64));
  v17[16] = 1;
  v17[18] = LayoutPos != -3;
  WinSqmAddToStream(0LL, 10723LL, 5LL, v17);
  v11 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    v12 = DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(*(_QWORD *)(a1 + 16) + 64LL));
    sub_180546578(*((_QWORD *)RequestContext + 2), v12 != -3, v13, a2, *(unsigned __int8 *)(a1 + 8), v16[0], v12 != -3);
LABEL_21:
    v11 = (PVOID *)RequestContext;
  }
  if ( v6 < 0 && v11 != &RequestContext && (*((_BYTE *)v11 + 28) & 1) != 0 && *((_BYTE *)v11 + 25) >= 2u )
  {
    LODWORD(v15) = v6;
    sub_180541C50((TRACEHANDLE)v11[2], 0x2Du, &stru_180626130, a2, v15);
  }
  return (unsigned int)v6;
}
