/*
 * XREFs of ?AddCubic@CDCompositionVariableTransformer@@UEAAJNMMMM@Z @ 0x180025D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompositionVariableTransformer::AddCubic(
        CDCompositionVariableTransformer *this,
        double a2,
        float a3,
        float a4,
        float a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(float *)&v8 = *((float *)this + 4) * a5;
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3));
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\DCompVariableTransformer.h",
      (const char *)(unsigned int)v5,
      v8);
  return v6;
}
