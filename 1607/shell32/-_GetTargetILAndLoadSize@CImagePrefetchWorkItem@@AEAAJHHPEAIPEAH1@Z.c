/*
 * XREFs of ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x180003A8C
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x180003CC0 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z @ 0x180003614 (-GetTargetImageList@@YAJHIPEAUIGangImageList@@_NPEAI@Z.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z @ 0x180003944 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AEAAJIPEAH@Z.c)
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x180301ABC (-GetNextSnapUpSize@@YAHH@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
        CImagePrefetchWorkItem *this,
        int a2,
        int a3,
        unsigned int *a4,
        int *a5,
        int *a6)
{
  int *v6; // r14
  int *v10; // rax
  int v11; // r8d
  int v12; // r8d
  __int64 v13; // r9
  int v14; // ebx
  int TargetImageList; // esi
  signed int Data1; // eax
  int NextSnapUpSize; // eax
  __int64 i; // rdi
  struct _GUID v20; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  *a5 = -1;
  v10 = (int *)*((_QWORD *)this + 9);
  *a4 = 0;
  if ( v10 )
    v11 = *v10;
  else
    v11 = 0;
  v12 = v11 - 1;
  v13 = (unsigned int)(a2 - (int)(float)((float)((float)a2 * 0.00390625) * (float)*((int *)this + 33)) * v12);
  v14 = a3 - (int)(float)((float)*((int *)this + 34) * (float)((float)a3 * 0.00390625)) * v12;
  if ( (int)v13 > v14 )
    v14 = a2 - (int)(float)((float)((float)a2 * 0.00390625) * (float)*((int *)this + 33)) * v12;
  if ( a6 )
    *a6 = v14;
  TargetImageList = GetTargetImageList(v14, *((_DWORD *)this + 24), *((struct IGangImageList **)this + 11), v13, a4);
  if ( TargetImageList >= 0 )
  {
    TargetImageList = CImagePrefetchWorkItem::_GetChildILIconSize((struct IGangImageList **)this, *a4, &v20);
    if ( TargetImageList >= 0 )
    {
      if ( (Data1 = v20.Data1, *v6 = v20.Data1, *((_DWORD *)this + 24) == 1) && v14 != Data1 || Data1 < v14 )
      {
        if ( v14 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 72) )
        {
          for ( i = 40LL; i < 80; i += 8LL )
          {
            NextSnapUpSize = *(_DWORD *)(i + Global_WindowsStorage_Untyped_rgshil());
            if ( NextSnapUpSize >= v14 )
              break;
          }
        }
        else
        {
          NextSnapUpSize = GetNextSnapUpSize(v14);
          if ( *((_DWORD *)this + 36) > NextSnapUpSize )
            NextSnapUpSize = *((_DWORD *)this + 36);
        }
        *v6 = NextSnapUpSize;
      }
    }
  }
  return (unsigned int)TargetImageList;
}
