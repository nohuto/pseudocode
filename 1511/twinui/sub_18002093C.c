/*
 * XREFs of sub_18002093C @ 0x18002093C
 * Callers:
 *     sub_1800205C0 @ 0x1800205C0 (sub_1800205C0.c)
 * Callees:
 *     sub_180020C60 @ 0x180020C60 (sub_180020C60.c)
 *     sub_180020D9C @ 0x180020D9C (sub_180020D9C.c)
 *     sub_180096BC0 @ 0x180096BC0 (sub_180096BC0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002093C(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax
  __int64 *v4; // rax
  __int64 dwindex; // rbx
  __int64 v6; // r14
  DWORD CurrentThreadId; // eax
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  char v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v14; // [rsp+80h] [rbp+30h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF
  __int64 v16; // [rsp+90h] [rbp+40h] BYREF

  v16 = a1;
  if ( a1 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  v3 = *a2;
  v10 = v3;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 140));
  v11 = *((_BYTE *)a2 + 8);
  v12 = a1;
  if ( a1 )
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  v4 = (__int64 *)sub_180020C60(&v14, &v10);
  dwindex = *v4;
  *v4 = 0LL;
  v6 = v14;
  v15 = dwindex;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = sub_1800F16B0(3, 0, CurrentThreadId, 0, dwindex, APTTYPE_STA);
  sub_18013290C(&v15);
  if ( v8 < 0 )
    sub_180145174(retaddr, 58LL, "Shell\\inc\\CreationThreadDispatcher.h", (unsigned int)v8);
  sub_180020D9C(&v10);
  sub_180136840(&v16);
  if ( *a2 )
  {
    *a2 = 0LL;
    sub_180096BC0();
  }
  return (unsigned int)v8;
}
