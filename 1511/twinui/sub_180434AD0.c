/*
 * XREFs of sub_180434AD0 @ 0x180434AD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042BE04 @ 0x18042BE04 (sub_18042BE04.c)
 *     sub_18042DC44 @ 0x18042DC44 (sub_18042DC44.c)
 *     sub_180435CE0 @ 0x180435CE0 (sub_180435CE0.c)
 *     sub_180438830 @ 0x180438830 (sub_180438830.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180434AD0(__int64 a1)
{
  volatile signed __int32 **v2; // rax
  HRESULT v3; // ebx
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+20h]
  void *v7; // [rsp+60h] [rbp+28h] BYREF
  void *v8; // [rsp+68h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+38h] BYREF
  __int64 v10; // [rsp+78h] [rbp+40h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659A90);
  sub_180438830(a1 - 104, a1 + 224, 0LL);
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 80), &stru_1806A6A60, &stru_1806C9D38, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *(unsigned int *)(a1 + 116));
  v7 = 0LL;
  sub_180008184((__int64 *)&v7);
  if ( IUnknown_QueryService(*(IUnknown **)(a1 - 80), &stru_1806A5FC8, &stru_1806B7508, &v7) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 88LL))(v7);
    if ( *(_QWORD *)(a1 + 184) )
    {
      v10 = 0LL;
      v2 = (volatile signed __int32 **)sub_180034DFC(&v8, (_QWORD *)(a1 + 184));
      if ( (int)sub_18042DC44(v2, &v10) < 0 || (*(int (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10) < 0 )
        goto LABEL_12;
      v8 = 0LL;
      sub_180008184((__int64 *)&v8);
      v3 = IUnknown_QueryService(*(IUnknown **)(a1 - 80), &stru_1806A65E0, &stru_1806C9D48, &v8);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 72LL))(v8);
      sub_180008184((__int64 *)&v8);
      if ( v3 < 0 )
      {
LABEL_12:
        v8 = 0LL;
        if ( (int)sub_18042BE04(&v7, (__int64 *)&v8) >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 32LL))(v8);
        sub_180008184((__int64 *)&v8);
      }
      sub_180008184(&v10);
    }
  }
  v4 = sub_180435CE0(a1 + 16);
  if ( v4 < 0 )
    sub_180145174((int)retaddr, 1422, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v4);
  sub_180008184((__int64 *)&v7);
  return sub_180008184((__int64 *)&ppvOut);
}
