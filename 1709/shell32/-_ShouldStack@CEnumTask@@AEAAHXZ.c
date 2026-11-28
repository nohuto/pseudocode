/*
 * XREFs of ?_ShouldStack@CEnumTask@@AEAAHXZ @ 0x18018D6A8
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1803DC050 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumTask::_ShouldStack(CEnumTask *this)
{
  int v1; // r8d
  unsigned int v2; // edx
  __int64 v3; // rax
  __int64 v4; // rax

  v1 = *((_DWORD *)this + 54);
  v2 = 0;
  if ( v1 )
    goto LABEL_8;
  v3 = *(_QWORD *)&PKEY_Null.fmtid.Data1 - *((_QWORD *)this + 25);
  if ( *(_QWORD *)&PKEY_Null.fmtid.Data1 == *((_QWORD *)this + 25) )
    v3 = *(_QWORD *)PKEY_Null.fmtid.Data4 - *((_QWORD *)this + 26);
  if ( v3 )
  {
LABEL_8:
    if ( v1 != 100 )
      return 1;
    v4 = PKEY_ItemSearchLocation - *((_QWORD *)this + 25);
    if ( PKEY_ItemSearchLocation == *((_QWORD *)this + 25) )
      v4 = 0xA3785640A8956399uLL - *((_QWORD *)this + 26);
    if ( v4 )
      return 1;
  }
  return v2;
}
