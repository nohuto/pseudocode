/*
 * XREFs of ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x1804D95A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1804D57DC (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1804D5A28 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1?$CLockHGLOBAL@E@@QEAA@XZ @ 0x1804D9478 (--1-$CLockHGLOBAL@E@@QEAA@XZ.c)
 *     ?Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z @ 0x1804D9B24 (-Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z.c)
 */

__int64 __fastcall CMruDataCompare::CompareItems(
        CMruDataCompare *this,
        const unsigned __int8 *a2,
        int a3,
        const unsigned __int8 *a4,
        int a5)
{
  size_t v5; // r12
  HGLOBAL v6; // rdi
  HGLOBAL v7; // rax
  void *v8; // rbx
  void *v9; // r15
  LPVOID v10; // rax
  void *v11; // r14
  int Error; // esi
  _QWORD v14[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v15[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v16[16]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v17[12]; // [rsp+58h] [rbp-B0h]
  _BYTE v18[24]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v19; // [rsp+D0h] [rbp-38h]
  wchar_t *String1; // [rsp+F0h] [rbp-18h]
  wchar_t *v21[2]; // [rsp+138h] [rbp+30h]
  wchar_t *String2[2]; // [rsp+198h] [rbp+90h]

  v5 = a3;
  v6 = GlobalAlloc(0, a3);
  v7 = GlobalAlloc(0, a5);
  v8 = v7;
  if ( !v6 || !v7 )
  {
    Error = -2147024882;
    goto LABEL_21;
  }
  v15[0] = v6;
  v14[0] = v7;
  v9 = GlobalLock(v6);
  v15[1] = v9;
  v10 = GlobalLock(v8);
  v14[1] = v10;
  v11 = v10;
  if ( v9 && v10 )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_8;
  }
  memcpy_0(v9, a2, v5);
  memcpy_0(v11, a4, a5);
LABEL_8:
  CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>((__int64)v14);
  CLockHGLOBAL<unsigned char>::~CLockHGLOBAL<unsigned char>((__int64)v15);
  if ( Error >= 0 )
  {
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v18);
    Error = CQuickLinkInfoPriv::Deserialize((CQuickLinkInfoPriv *)v18, v6);
    if ( Error >= 0 )
    {
      CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v16);
      Error = CQuickLinkInfoPriv::Deserialize((CQuickLinkInfoPriv *)v16, v8);
      if ( Error >= 0 )
      {
        *(_OWORD *)v21 = v19;
        *(_OWORD *)String2 = *(_OWORD *)&v17[1];
        Error = _wcsicmp(String1, (const wchar_t *)v17[5])
             || v21[1] != String2[1] && (!v21[1] || !String2[1] || _wcsicmp(v21[1], String2[1]));
      }
      CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v16);
    }
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)v18);
  }
LABEL_21:
  GlobalFree(v8);
  GlobalFree(v6);
  return (unsigned int)Error;
}
