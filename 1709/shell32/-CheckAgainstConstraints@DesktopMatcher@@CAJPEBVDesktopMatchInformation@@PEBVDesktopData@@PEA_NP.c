/*
 * XREFs of ?CheckAgainstConstraints@DesktopMatcher@@CAJPEBVDesktopMatchInformation@@PEBVDesktopData@@PEA_NPEA_K@Z @ 0x180102170
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180101F18 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopMatcher::CheckAgainstConstraints(
        const struct DesktopMatchInformation *a1,
        const struct DesktopData *a2,
        bool *a3,
        unsigned __int64 *a4)
{
  bool v6; // r10
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r9
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  unsigned __int64 v14; // rax
  bool v15; // zf
  __int64 result; // rax

  v6 = !*((_QWORD *)a2 + 12) || *((const struct DesktopData **)a2 + 12) == a2;
  v7 = *((_QWORD *)a2 + 6);
  v8 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 48LL);
  if ( v7 > v8 )
    v9 = v7 - v8;
  else
    v9 = v8 - v7;
  if ( v6 )
  {
    v10 = *((_DWORD *)a1 + 5);
    v6 = 0;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            if ( v13 == 1 )
              v6 = v7 > v8;
          }
          else
          {
            v6 = v7 < v8;
          }
          goto LABEL_14;
        }
        v14 = v8 + 1;
      }
      else
      {
        v14 = v8 - 1;
      }
      v15 = v7 == v14;
    }
    else
    {
      v15 = v9 == 0;
    }
    v6 = v15;
  }
LABEL_14:
  *a3 = v6;
  result = 0LL;
  *a4 = v9;
  return result;
}
