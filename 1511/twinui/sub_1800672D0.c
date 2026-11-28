/*
 * XREFs of sub_1800672D0 @ 0x1800672D0
 * Callers:
 *     sub_18005ED20 @ 0x18005ED20 (sub_18005ED20.c)
 *     sub_18005FE90 @ 0x18005FE90 (sub_18005FE90.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_18008DBA0 @ 0x18008DBA0 (sub_18008DBA0.c)
 *     sub_18008F8C0 @ 0x18008F8C0 (sub_18008F8C0.c)
 *     sub_1803F3230 @ 0x1803F3230 (sub_1803F3230.c)
 *     sub_1803F4120 @ 0x1803F4120 (sub_1803F4120.c)
 *     sub_1803F57A0 @ 0x1803F57A0 (sub_1803F57A0.c)
 * Callees:
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_18006AA40 @ 0x18006AA40 (sub_18006AA40.c)
 *     sub_18008CA3C @ 0x18008CA3C (sub_18008CA3C.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180090EF0 @ 0x180090EF0 (sub_180090EF0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012965C @ 0x18012965C (sub_18012965C.c)
 *     sub_18012C37C @ 0x18012C37C (sub_18012C37C.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800672D0(__int64 a1, char a2)
{
  char v2; // r15
  _QWORD *v4; // rax
  bool v5; // r14
  IRawElementProviderSimple *v6; // rbx
  ULONG (__stdcall *Release)(IRawElementProviderSimple *); // rdi
  void (__fastcall *v8)(__int64, _QWORD); // rbx
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, void *, IRawElementProviderSimple **); // rdi
  HRESULT v12; // eax
  __int64 v13; // rdx
  void *retaddr; // [rsp+48h] [rbp+28h]
  IRawElementProviderSimple *pProvider; // [rsp+50h] [rbp+30h] BYREF
  int v16; // [rsp+58h] [rbp+38h]
  __int64 v17; // [rsp+60h] [rbp+40h] BYREF

  v2 = 0;
  v16 = 0;
  if ( *(_BYTE *)(a1 + 168) != a2 )
  {
    *(_BYTE *)(a1 + 168) = a2;
    v5 = 0;
    if ( a2 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1) )
      {
        if ( UiaClientsAreListening() )
        {
          v2 = 1;
          v4 = (_QWORD *)sub_18008CA3C(&pProvider, a1);
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 304LL))(*v4) )
            v5 = 1;
        }
      }
    }
    if ( (v2 & 1) != 0 )
    {
      v6 = pProvider;
      if ( pProvider )
      {
        pProvider = 0LL;
        Release = v6->lpVtbl->Release;
        if ( (char *)Release == (char *)sub_180090EF0 )
          sub_180090EF0(v6);
        else
          ((void (__fastcall *)(IRawElementProviderSimple *))Release)(v6);
      }
    }
    if ( v5 )
    {
      v9 = (_QWORD *)sub_18012965C(&pProvider, a1);
      sub_18012C37C(&v17, *v9);
      sub_1800905C0(&pProvider);
      v10 = v17;
      if ( !v17 )
      {
LABEL_24:
        sub_1800905C0(&v17);
        goto LABEL_13;
      }
      pProvider = 0LL;
      sub_180134398(&pProvider);
      v11 = *(__int64 (__fastcall **)(__int64, void *, IRawElementProviderSimple **))(*(_QWORD *)v10 + 376LL);
      if ( (char *)v11 == (char *)sub_18006AA40 )
        v12 = sub_18006AA40(v10, &unk_1805EE428, &pProvider);
      else
        v12 = v11(v10, &unk_1805EE428, &pProvider);
      if ( v12 < 0 )
      {
        v13 = 1117LL;
      }
      else
      {
        v12 = UiaRaiseAutomationEvent(pProvider, 20005);
        if ( v12 >= 0 )
        {
LABEL_23:
          sub_180134398(&pProvider);
          goto LABEL_24;
        }
        v13 = 1118LL;
      }
      sub_1800E45D0(retaddr, v13, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v12);
      goto LABEL_23;
    }
  }
LABEL_13:
  if ( !*(_BYTE *)(a1 + 168) && *(_QWORD *)(a1 + 160) )
  {
    v8 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 288LL);
    if ( (char *)v8 == (char *)sub_1800674B0 )
    {
      sub_1800674B0(a1, 0LL);
    }
    else if ( (char *)v8 == (char *)sub_18008EC50 )
    {
      sub_18008EC50(a1, 0LL);
    }
    else
    {
      v8(a1, 0LL);
    }
  }
}
