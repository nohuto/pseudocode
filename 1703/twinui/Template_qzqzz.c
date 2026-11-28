/*
 * XREFs of Template_qzqzz @ 0x180216D08
 * Callers:
 *     _lambda_2f83bac24877aba1555bbe88b300df6b_::operator() @ 0x18020BDBC (_lambda_2f83bac24877aba1555bbe88b300df6b_--operator().c)
 *     _lambda_5a7e0571a16ef37caa198b4377ef053d_::operator() @ 0x18020C558 (_lambda_5a7e0571a16ef37caa198b4377ef053d_--operator().c)
 *     _lambda_f889586f9a12edda17b62b623353f96f_::operator() @ 0x18020DB40 (_lambda_f889586f9a12edda17b62b623353f96f_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzqzz(
        unsigned __int64 Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const wchar_t *_Arg2,
        const unsigned int _Arg3,
        const wchar_t *_Arg4,
        const wchar_t *RegHandle)
{
  __int64 v7; // rax
  int v9; // r10d
  __int64 v10; // rcx
  int v11; // edx
  const wchar_t *v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // r8d
  const wchar_t *v15; // rcx
  bool v16; // zf
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+20h] [rbp-39h] BYREF
  int v19; // [rsp+70h] [rbp+17h]
  int v20; // [rsp+74h] [rbp+1Bh]
  unsigned int v21; // [rsp+B8h] [rbp+5Fh] BYREF

  v21 = _Arg1;
  EventData[1].Ptr = 4LL;
  *(_QWORD *)&EventData[0].Size = &v21;
  v7 = -1LL;
  v9 = 10;
  if ( _Arg2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( _Arg2[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  LODWORD(EventData[2].Ptr) = v11;
  *(_QWORD *)&EventData[2].Size = &_Arg3;
  v12 = _Arg4;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  HIDWORD(EventData[2].Ptr) = 0;
  *(_QWORD *)&EventData[1].Size = _Arg2;
  EventData[3].Ptr = 4LL;
  if ( _Arg4 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( _Arg4[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  EventData[4].Ptr = v14;
  if ( !_Arg4 )
    v12 = L"NULL";
  *(_QWORD *)&EventData[3].Size = v12;
  v15 = RegHandle;
  v16 = RegHandle == 0LL;
  if ( RegHandle )
  {
    do
      ++v7;
    while ( RegHandle[v7] );
    v9 = 2 * v7 + 2;
    v16 = RegHandle == 0LL;
  }
  if ( v16 )
    v15 = L"NULL";
  v19 = v9;
  *(_QWORD *)&EventData[4].Size = v15;
  v20 = 0;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, _Arg0, 5u, (PEVENT_DATA_DESCRIPTOR)&EventData[0].Size);
}
