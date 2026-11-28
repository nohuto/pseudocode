/*
 * XREFs of ?GetAllSetBitsForChunkMapByte@CFileChunkMapView@@QEBAJ_K0PEAE@Z @ 0x1804A01B0
 * Callers:
 *     _lambda_083aa9b35235e753a8a29b19ef399214_::operator() @ 0x18049FB54 (_lambda_083aa9b35235e753a8a29b19ef399214_--operator().c)
 *     _lambda_3707c9eea5d2832dd0ada520763a76c6_::operator() @ 0x18049FC2C (_lambda_3707c9eea5d2832dd0ada520763a76c6_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _anonymous_namespace_::_EnforceNoInPageException__lambda_8b78a3bef180177f051b85991d375043___ @ 0x18049F660 (_anonymous_namespace_--_EnforceNoInPageException__lambda_8b78a3bef180177f051b85991d375043___.c)
 */

__int64 __fastcall CFileChunkMapView::GetAllSetBitsForChunkMapByte(
        CFileChunkMapView *this,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int8 *v6; // [rsp+40h] [rbp-18h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  v6 = a4;
  v5[0] = &v7;
  v5[1] = &v8;
  v5[2] = this;
  v5[3] = &v6;
  *a4 = 0;
  return anonymous_namespace_::_EnforceNoInPageException__lambda_8b78a3bef180177f051b85991d375043___((__int64)v5);
}
