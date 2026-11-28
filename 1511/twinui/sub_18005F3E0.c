/*
 * XREFs of sub_18005F3E0 @ 0x18005F3E0
 * Callers:
 *     sub_18005FD80 @ 0x18005FD80 (sub_18005FD80.c)
 *     sub_18005FDD0 @ 0x18005FDD0 (sub_18005FDD0.c)
 *     sub_180060480 @ 0x180060480 (sub_180060480.c)
 *     sub_1803EC3B0 @ 0x1803EC3B0 (sub_1803EC3B0.c)
 *     sub_1803F17E0 @ 0x1803F17E0 (sub_1803F17E0.c)
 *     sub_1803F1A20 @ 0x1803F1A20 (sub_1803F1A20.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 *     sub_180063C20 @ 0x180063C20 (sub_180063C20.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_1800ED230 @ 0x1800ED230 (sub_1800ED230.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_UNKNOWN **__fastcall sub_18005F3E0(__int64 *a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // rdi
  __int64 v4; // rbx
  int v5; // ebp
  _QWORD *dwindex; // rsi
  _QWORD *v7; // rax
  _QWORD *v8; // r14
  DWORD CurrentThreadId; // eax
  void (__fastcall *v10)(_QWORD *); // rbp
  void (__fastcall *v11)(__int64); // rsi
  __int64 (__fastcall *v12)(__int64); // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = a1[1];
  if ( v2 && *a1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v4 = *a1;
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v5 = sub_18005F6B8(v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    dwindex = 0LL;
    v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v8 = v7;
    if ( v7 )
    {
      sub_1800E9440(v7);
      *v8 = off_1805EE3A0;
      v8[2] = v2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
      v8[3] = v4;
      sub_180007414(v8 + 3);
      dwindex = v8;
    }
    CurrentThreadId = GetCurrentThreadId();
    sub_1800F16B0(v5, 0, CurrentThreadId, 0, (DWORD)dwindex, APTTYPE_STA);
    if ( dwindex )
    {
      v10 = *(void (__fastcall **)(_QWORD *))(*dwindex + 16LL);
      if ( (char *)v10 == (char *)sub_1800ED230 )
        sub_1800ED230(dwindex);
      else
        v10(dwindex);
    }
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    v11 = *(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v11 == (char *)sub_180063C20 )
      sub_180063C20(v2);
    else
      v11(v2);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL);
    if ( v12 == sub_180063C20 )
      return (_UNKNOWN **)sub_180063C20(v2);
    else
      return (_UNKNOWN **)v12(v2);
  }
  return result;
}
