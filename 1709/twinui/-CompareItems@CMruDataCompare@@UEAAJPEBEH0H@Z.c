/*
 * XREFs of ?CompareItems@CMruDataCompare@@UEAAJPEBEH0H@Z @ 0x1803BB7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     memcpy_0 @ 0x1800F0208 (memcpy_0.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803B8238 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803B8464 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z @ 0x1803BBD2C (-Deserialize@CQuickLinkInfoPriv@@QEAAJPEAX@Z.c)
 */

__int64 __fastcall CMruDataCompare::CompareItems(
        CMruDataCompare *this,
        const unsigned __int8 *pb1,
        int cbSize1,
        const unsigned __int8 *pb2,
        int cbSize2)
{
  size_t v5; // r12
  HGLOBAL v6; // rdi
  HGLOBAL v7; // rax
  void *v8; // rbx
  void *v9; // r15
  LPVOID v10; // rax
  void *v11; // r14
  int Error; // esi
  CQuickLinkInfoPriv quickLinkInfo2; // [rsp+20h] [rbp-E8h] BYREF
  CQuickLinkInfoPriv quickLinkInfo1; // [rsp+90h] [rbp-78h] BYREF
  QUICK_LINK_INFO_PRIV info1; // [rsp+100h] [rbp-8h]
  QUICK_LINK_INFO_PRIV info2; // [rsp+160h] [rbp+58h]

  v5 = cbSize1;
  v6 = GlobalAlloc(0, cbSize1);
  v7 = GlobalAlloc(0, cbSize2);
  v8 = v7;
  if ( !v6 || !v7 )
  {
    Error = -2147024882;
    goto LABEL_25;
  }
  v9 = GlobalLock(v6);
  v10 = GlobalLock(v8);
  v11 = v10;
  if ( v9 && v10 )
  {
    Error = 0;
LABEL_7:
    memcpy_0(v9, pb1, v5);
    memcpy_0(v11, pb2, cbSize2);
    goto LABEL_8;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_7;
LABEL_8:
  if ( v11 )
    GlobalUnlock(v8);
  if ( v9 )
    GlobalUnlock(v6);
  if ( Error >= 0 )
  {
    CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickLinkInfo1._quickLinkInfo);
    Error = CQuickLinkInfoPriv::Deserialize((CQuickLinkInfoPriv *)&quickLinkInfo1._quickLinkInfo, v6);
    if ( Error >= 0 )
    {
      CQuickLinkInfoPriv::CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickLinkInfo2._quickLinkInfo);
      Error = CQuickLinkInfoPriv::Deserialize((CQuickLinkInfoPriv *)&quickLinkInfo2._quickLinkInfo, v8);
      if ( Error >= 0 )
      {
        *(_OWORD *)&info1.pszTargetId = *(_OWORD *)&quickLinkInfo1._quickLinkInfo.pszTargetId;
        *(_OWORD *)&info2.pszTargetId = *(_OWORD *)&quickLinkInfo2._quickLinkInfo.pszTargetId;
        Error = _wcsicmp(
                  *(const wchar_t **)&quickLinkInfo1._quickLinkInfo.cDataPackageFormats,
                  *(const wchar_t **)&quickLinkInfo2._quickLinkInfo.cDataPackageFormats)
             || info1.pszAppId != info2.pszAppId
             && (!info1.pszAppId || !info2.pszAppId || _wcsicmp(info1.pszAppId, info2.pszAppId));
      }
      CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickLinkInfo2._quickLinkInfo);
    }
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv((CQuickLinkInfoPriv *)&quickLinkInfo1._quickLinkInfo);
  }
LABEL_25:
  GlobalFree(v8);
  GlobalFree(v6);
  return (unsigned int)Error;
}
