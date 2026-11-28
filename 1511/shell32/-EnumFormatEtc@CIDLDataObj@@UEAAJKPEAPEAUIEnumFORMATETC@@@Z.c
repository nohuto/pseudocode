/*
 * XREFs of ?EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x1802537E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHCreateStdEnumFmtEtcEx @ 0x18022226C (SHCreateStdEnumFmtEtcEx.c)
 */

__int64 __fastcall CIDLDataObj::EnumFormatEtc(CIDLDataObj *this, __int64 a2, struct IEnumFORMATETC **a3)
{
  _WORD *v5; // r15
  int v6; // ebp
  unsigned int v7; // esi
  int *v8; // r14
  size_t v9; // rcx
  _WORD *v10; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-78h] BYREF
  __int64 v13; // [rsp+28h] [rbp-70h]
  int v14; // [rsp+30h] [rbp-68h]
  int v15; // [rsp+34h] [rbp-64h]
  int v16; // [rsp+38h] [rbp-60h]
  int v17; // [rsp+40h] [rbp-58h] BYREF
  __int128 v18; // [rsp+48h] [rbp-50h]

  if ( !*((_BYTE *)this + 64) )
  {
    v15 = -1;
    v5 = &g_acfIDLData;
    v13 = 0LL;
    v18 = 0LL;
    v14 = 1;
    v6 = 0;
    do
    {
      v7 = 0;
      v8 = (int *)&unk_18067C990;
      while ( 1 )
      {
        v17 = *v8;
        v16 = v17;
        LOWORD(SecuritySet) = *v5;
        if ( !(*(unsigned int (__fastcall **)(CIDLDataObj *, BOOL *))(*(_QWORD *)this + 40LL))(this, &SecuritySet) )
          break;
        ++v7;
        ++v8;
        if ( v7 >= 2 )
          goto LABEL_8;
      }
      (*(void (__fastcall **)(CIDLDataObj *, BOOL *, int *, __int64))(*(_QWORD *)this + 56LL))(
        this,
        &SecuritySet,
        &v17,
        1LL);
LABEL_8:
      ++v6;
      ++v5;
    }
    while ( (unsigned __int64)v6 < 0x25 );
    *((_BYTE *)this + 64) = 1;
  }
  v9 = 0LL;
  v10 = (_WORD *)((char *)this + 72);
  do
  {
    if ( !*v10 )
      break;
    v9 = (unsigned int)(v9 + 1);
    v10 += 16;
  }
  while ( (unsigned int)v9 < 0x25 );
  return SHCreateStdEnumFmtEtcEx(v9, (FORMATETC *)((char *)this + 72), *((_QWORD *)this + 5), a3);
}
