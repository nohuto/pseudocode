/*
 * XREFs of ?MarshalIconAsStream@CJumpViewContextMenuWrapper@@UEAAJPEAUHBITMAP__@@PEAPEAUIStream@@@Z @ 0x1803E6C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E6790 (-GetStreamFromHBITMAP@@YAJPEAUHBITMAP__@@W4BITMAP_VERSION@@PEAW4WTS_STREAMTYPE@@AEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::MarshalIconAsStream(
        CJumpViewContextMenuWrapper *this,
        HBITMAP a2,
        struct IStream **a3,
        __int64 a4)
{
  int StreamFromHBITMAP; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rcx
  int v11[2]; // [rsp+30h] [rbp-19h] BYREF
  int v12; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v14; // [rsp+50h] [rbp+7h]
  int v15; // [rsp+54h] [rbp+Bh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a3 = 0LL;
  *(_QWORD *)v11 = 0LL;
  StreamFromHBITMAP = GetStreamFromHBITMAP(a2, (__int64)a2, &v12, a4, (struct IWICBitmapSource *)v11);
  v6 = StreamFromHBITMAP;
  if ( StreamFromHBITMAP < 0 )
  {
    v7 = 101LL;
LABEL_9:
    v8 = (unsigned int)StreamFromHBITMAP;
    goto LABEL_10;
  }
  memset_0(v13, 0, 0x50uLL);
  StreamFromHBITMAP = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64))(**(_QWORD **)v11 + 96LL))(
                        *(_QWORD *)v11,
                        v13,
                        1LL);
  v6 = StreamFromHBITMAP;
  if ( StreamFromHBITMAP < 0 )
  {
    v7 = 104LL;
    goto LABEL_9;
  }
  if ( !v15 )
  {
    StreamFromHBITMAP = SHCreateReadOnlySharedMemoryStream(
                          *(_QWORD *)v11,
                          v14,
                          &GUID_0000000c_0000_0000_c000_000000000046,
                          a3);
    v6 = StreamFromHBITMAP;
    if ( StreamFromHBITMAP >= 0 )
      goto LABEL_11;
    v7 = 108LL;
    goto LABEL_9;
  }
  v6 = -2147418113;
  v7 = 105LL;
  v8 = 2147549183LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
    (const char *)v8);
LABEL_11:
  v9 = *(_QWORD *)v11;
  if ( *(_QWORD *)v11 )
  {
    *(_QWORD *)v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v6;
}
