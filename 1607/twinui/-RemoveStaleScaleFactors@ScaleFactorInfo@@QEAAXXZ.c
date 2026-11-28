/*
 * XREFs of ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x1801A77D8
 * Callers:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x1801A7680 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 * Callees:
 *     ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x18059C7BC (-SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z.c)
 */

void __fastcall ScaleFactorInfo::RemoveStaleScaleFactors(ScaleFactorInfo *this)
{
  int v2; // edi
  int v3; // r15d
  _DWORD *v4; // rsi
  char *v5; // r14
  __int64 v6; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+30h] BYREF
  _FILETIME v8; // [rsp+58h] [rbp+38h]
  __int64 v9; // [rsp+60h] [rbp+40h]

  v2 = 0;
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = 0;
  if ( *(int *)this > 0 )
  {
    v4 = (_DWORD *)((char *)this + 40);
    v5 = (char *)this + 32;
    do
    {
      v6 = *((_QWORD *)v4 - 1);
      v8 = SystemTimeAsFileTime;
      v9 = v6;
      if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - v6) > 0x46B8E92D7FFFLL )
      {
        *((_BYTE *)this + 360) = 1;
        ScaleFactorInfo::SqmScaleFactorChanged(1LL, (unsigned int)*v4);
      }
      else
      {
        ++v2;
        *((_DWORD *)v5 + 2) = *v4;
        *(_QWORD *)v5 = *((_QWORD *)v4 - 1);
        v5 += 32;
      }
      ++v3;
      v4 += 8;
    }
    while ( v3 < *(_DWORD *)this );
  }
  *(_DWORD *)this = v2;
}
