/*
 * XREFs of CreateStateSubcontainer @ 0x180051B00
 * Callers:
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800CE000 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     _lambda_b1e4315fbb2c8fa30ed56f6a9920c417_::operator() @ 0x180051B84 (_lambda_b1e4315fbb2c8fa30ed56f6a9920c417_--operator().c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800539B0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CC278 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CreateStateSubcontainer(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  int v4; // ebx
  unsigned int v6; // r8d
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+20h] BYREF
  int v11; // [rsp+70h] [rbp+28h] BYREF
  __int64 v12; // [rsp+78h] [rbp+30h] BYREF

  v11 = a3;
  v10 = a2;
  v9 = a1;
  v12 = 0LL;
  v7[0] = &v9;
  v7[1] = &v10;
  v7[2] = &v11;
  v7[3] = &v12;
  v3 = lambda_b1e4315fbb2c8fa30ed56f6a9920c417_::operator()(v7);
  v4 = v3;
  if ( v3 < 0 )
  {
    Logging::LogApiSetError(L"CreateStateSubcontainer", v3);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x4F4, v6, (const char *)0x8007054FLL, v7[0]);
      JUMPOUT(0x18009F902LL);
    }
  }
  SetLastError_0((unsigned __int16)v4);
  return v12;
}
