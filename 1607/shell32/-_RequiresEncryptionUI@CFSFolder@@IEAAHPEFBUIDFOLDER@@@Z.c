/*
 * XREFs of ?_RequiresEncryptionUI@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z @ 0x180173F84
 * Callers:
 *     ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173FE0 (-_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x18044EF54 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall CFSFolder::_RequiresEncryptionUI(CFSFolder *this, const struct IDFOLDER *a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+30h] [rbp-248h] BYREF
  _BYTE *v5; // [rsp+38h] [rbp-240h] BYREF
  int v6; // [rsp+40h] [rbp-238h]
  void *lpMem; // [rsp+48h] [rbp-230h]
  _BYTE v8[528]; // [rsp+50h] [rbp-228h] BYREF

  v2 = 0;
  if ( (*((_WORD *)a2 + 6) & 0x4010) == 0x4000
    && (*(int (__fastcall **)(char *, const struct IDFOLDER *, _BYTE *, __int64))(*((_QWORD *)this + 39) + 72LL))(
         (char *)this + 312,
         a2,
         v8,
         260LL) >= 0 )
  {
    lpMem = 0LL;
    v5 = v8;
    v6 = 0;
    if ( (int)CEfsUtil::IsPinRequired((CEfsUtil *)&v5, &v4) >= 0 )
      v2 = v4;
    CZeroInitNew::operator delete(lpMem);
  }
  return v2;
}
