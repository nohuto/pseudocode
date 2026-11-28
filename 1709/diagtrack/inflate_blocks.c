/*
 * XREFs of inflate_blocks @ 0x18014F50C
 * Callers:
 *     inflate @ 0x18014D268 (inflate.c)
 * Callees:
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     inflate_flush @ 0x18014FF74 (inflate_flush.c)
 *     inflate_trees_bits @ 0x1801504C0 (inflate_trees_bits.c)
 *     inflate_trees_dynamic @ 0x1801505A4 (inflate_trees_dynamic.c)
 *     inflate_codes @ 0x180150760 (inflate_codes.c)
 *     inflate_codes_new @ 0x180150D30 (inflate_codes_new.c)
 */

__int64 __fastcall inflate_blocks(__int64 a1, __int64 a2, unsigned int a3)
{
  char *v3; // r13
  unsigned int v6; // ebx
  unsigned __int8 *v8; // rbp
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  unsigned int v11; // ecx
  __int64 v12; // r9
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // r9
  __int64 v23; // rcx
  unsigned int v24; // eax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned int v27; // eax
  unsigned __int64 v28; // rdx
  __int64 v29; // r8
  unsigned int v30; // ecx
  unsigned __int64 v31; // rax
  unsigned int v32; // edi
  bool v33; // zf
  int v34; // ecx
  int v35; // eax
  __int64 v36; // rax
  unsigned int v37; // r15d
  int v38; // ecx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rax
  unsigned int v42; // r8d
  int v43; // r10d
  int v44; // eax
  unsigned int v45; // r12d
  unsigned int v46; // r11d
  int v47; // r8d
  __int64 v48; // rcx
  unsigned int v49; // edx
  __int64 v50; // rax
  unsigned int v51; // edx
  __int64 v52; // r8
  unsigned int v53; // eax
  __int64 v54; // rax
  __int64 v55; // rdx
  int v56; // edx
  unsigned int v57; // eax
  const char *v58; // rax
  unsigned int v59; // eax
  int v60; // edx
  int v61; // edx
  __int64 v63; // [rsp+50h] [rbp-58h] BYREF
  __int64 v64[10]; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v65; // [rsp+B0h] [rbp+8h] BYREF
  int v66; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v67; // [rsp+C0h] [rbp+18h]
  unsigned int v68; // [rsp+C8h] [rbp+20h]

  v3 = *(char **)(a1 + 88);
  v6 = *(_DWORD *)(a2 + 8);
  v8 = *(unsigned __int8 **)a2;
  v9 = *(_DWORD *)(a1 + 48);
  v10 = *(_DWORD *)(a1 + 44);
  v66 = v6;
  if ( (unsigned __int64)v3 >= *(_QWORD *)(a1 + 80) )
    v11 = *(_DWORD *)(a1 + 72) - (_DWORD)v3;
  else
    v11 = *(_DWORD *)(a1 + 80) - (_DWORD)v3 - 1;
  v65 = v11;
LABEL_5:
  v12 = (__int64)&_ImageBase;
  while ( 1 )
  {
    while ( 1 )
    {
      v13 = *(_DWORD *)a1;
      if ( *(int *)a1 > 5 )
      {
        v56 = v13 - 6;
        if ( !v56 )
        {
LABEL_104:
          *(_DWORD *)(a1 + 48) = v9;
          *(_DWORD *)(a1 + 44) = v10;
          *(_DWORD *)(a2 + 12) += (_DWORD)v8 - *(_DWORD *)a2;
          *(_DWORD *)(a2 + 8) = v6;
          *(_QWORD *)a2 = v8;
          *(_QWORD *)(a1 + 88) = v3;
          v57 = inflate_codes(a1, a2, a3);
          if ( v57 != 1 )
          {
            v29 = v57;
            return inflate_flush(a1, a2, v29, v12);
          }
          a3 = 0;
          (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *(_QWORD *)(a1 + 8));
          v3 = *(char **)(a1 + 88);
          v6 = *(_DWORD *)(a2 + 8);
          v8 = *(unsigned __int8 **)a2;
          v9 = *(_DWORD *)(a1 + 48);
          v10 = *(_DWORD *)(a1 + 44);
          v66 = v6;
          if ( (unsigned __int64)v3 >= *(_QWORD *)(a1 + 80) )
            v11 = *(_DWORD *)(a1 + 72) - (_DWORD)v3;
          else
            v11 = *(_DWORD *)(a1 + 80) - (_DWORD)v3 - 1;
          v65 = v11;
          if ( !*(_DWORD *)(a1 + 40) )
          {
            *(_DWORD *)a1 = 0;
            goto LABEL_5;
          }
          *(_DWORD *)a1 = 7;
          goto LABEL_124;
        }
        v60 = v56 - 1;
        if ( !v60 )
        {
LABEL_124:
          *(_QWORD *)(a1 + 88) = v3;
          v59 = inflate_flush(a1, a2, a3, v12);
          v3 = *(char **)(a1 + 88);
          if ( *(char **)(a1 + 80) != v3 )
          {
            *(_DWORD *)(a1 + 48) = v9;
            *(_DWORD *)(a1 + 44) = v10;
            v29 = v59;
            *(_DWORD *)(a2 + 12) += (_DWORD)v8 - *(_DWORD *)a2;
            *(_DWORD *)(a2 + 8) = v6;
            goto LABEL_136;
          }
          *(_DWORD *)a1 = 8;
          goto LABEL_132;
        }
        v61 = v60 - 1;
        if ( !v61 )
        {
LABEL_132:
          v29 = 1LL;
          goto LABEL_133;
        }
        if ( v61 == 1 )
          goto LABEL_117;
        goto LABEL_130;
      }
      if ( v13 == 5 )
        goto LABEL_99;
      if ( v13 )
        break;
      while ( v10 < 3 )
      {
        if ( !v6 )
          goto LABEL_110;
        --v6;
        v9 |= *v8 << v10;
        v66 = v6;
        a3 = 0;
        ++v8;
        v10 += 8;
      }
      *(_DWORD *)(a1 + 40) = v9 & 1;
      if ( (unsigned __int8)(v9 & 7) >> 1 )
      {
        switch ( (unsigned __int8)(v9 & 7) >> 1 )
        {
          case 1:
            v36 = inflate_codes_new(9, 5, (unsigned int)"`\a", (unsigned int)&unk_1801FE660, a2);
            *(_QWORD *)(a1 + 8) = v36;
            if ( v36 )
            {
              v11 = v65;
              v9 >>= 3;
              v10 -= 3;
              *(_DWORD *)a1 = 6;
              goto LABEL_5;
            }
            goto LABEL_114;
          case 2:
            v9 >>= 3;
            v10 -= 3;
            *(_DWORD *)a1 = 3;
            break;
          case 3:
            *(_DWORD *)a1 = 9;
            *(_QWORD *)(a2 + 32) = "invalid block type";
            v29 = 4294967293LL;
            v9 >>= 3;
            *(_DWORD *)(a1 + 44) = v10 - 3;
            goto LABEL_134;
        }
      }
      else
      {
        v37 = v10 - 3;
        *(_DWORD *)a1 = 1;
        v38 = v37 & 7;
        v9 = v9 >> 3 >> v38;
        v10 = v37 - v38;
      }
LABEL_76:
      v11 = v65;
    }
    v14 = v13 - 1;
    if ( !v14 )
      break;
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        if ( v16 == 1 )
          goto LABEL_25;
LABEL_130:
        v29 = 4294967294LL;
        goto LABEL_133;
      }
      while ( v10 < 0xE )
      {
        if ( !v6 )
          goto LABEL_110;
        a3 = 0;
        v9 |= *v8 << v10;
        --v6;
        ++v8;
        v10 += 8;
      }
      v17 = v9 & 0x3FFF;
      *(_DWORD *)(a1 + 8) = v17;
      v18 = v9 & 0x1F;
      if ( v18 > 0x1D || (v19 = (v17 >> 5) & 0x1F, v19 > 0x1D) )
      {
        v58 = "too many length or distance symbols";
        goto LABEL_116;
      }
      v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, IMAGE_DOS_HEADER *))(a2 + 48))(
              *(_QWORD *)(a2 + 64),
              v19 + v18 + 258,
              4LL,
              &_ImageBase);
      *(_QWORD *)(a1 + 16) = v20;
      if ( v20 )
      {
        v9 >>= 14;
        v12 = (__int64)&_ImageBase;
        v10 -= 14;
        *(_DWORD *)a1 = 4;
        *(_DWORD *)(a1 + 12) = 0;
LABEL_25:
        while ( *(_DWORD *)(a1 + 12) < (unsigned int)((*(_DWORD *)(a1 + 8) >> 10) + 4) )
        {
          while ( v10 < 3 )
          {
            if ( !v6 )
              goto LABEL_110;
            a3 = 0;
            v9 |= *v8 << v10;
            --v6;
            ++v8;
            v10 += 8;
          }
          v21 = v9 & 7;
          v9 >>= 3;
          *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL * (unsigned int)dword_1801FD3C0[(*(_DWORD *)(a1 + 12))++]) = v21;
          v10 -= 3;
        }
        while ( *(_DWORD *)(a1 + 12) < 0x13u )
          *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL * (unsigned int)dword_1801FD3C0[(*(_DWORD *)(a1 + 12))++]) = 0;
        v22 = *(_QWORD *)(a1 + 56);
        v23 = *(_QWORD *)(a1 + 16);
        *(_DWORD *)(a1 + 24) = 7;
        v24 = inflate_trees_bits(v23, (int)a1 + 24, (int)a1 + 32, v22, a2);
        v65 = v24;
        if ( v24 )
        {
          if ( v24 == -3 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *(_QWORD *)(a1 + 16));
            *(_DWORD *)a1 = 9;
          }
          v29 = v65;
          goto LABEL_133;
        }
        *(_DWORD *)(a1 + 12) = 0;
        *(_DWORD *)a1 = 5;
LABEL_98:
        v12 = (__int64)&_ImageBase;
LABEL_99:
        while ( 1 )
        {
          v49 = *(_DWORD *)(a1 + 12);
          if ( v49 >= (*(_DWORD *)(a1 + 8) & 0x1F) + 258 + ((*(_DWORD *)(a1 + 8) >> 5) & 0x1Fu) )
            break;
          v39 = *(unsigned int *)(a1 + 24);
          while ( v10 < (unsigned int)v39 )
          {
            if ( !v6 )
              goto LABEL_110;
            a3 = 0;
            v9 |= *v8 << v10;
            --v6;
            ++v8;
            v10 += 8;
          }
          v40 = v9 & inflate_mask[v39];
          v41 = *(_QWORD *)(a1 + 32);
          v42 = *(_DWORD *)(v41 + 8 * v40 + 4);
          v43 = *(unsigned __int8 *)(v41 + 8 * v40 + 1);
          if ( v42 >= 0x10 )
          {
            v12 = 7LL;
            if ( v42 != 18 )
              v12 = v42 - 14;
            v44 = 11;
            if ( v42 != 18 )
              v44 = 3;
            v65 = v44;
            while ( v10 < (int)v12 + v43 )
            {
              if ( !v6 )
                goto LABEL_110;
              a3 = 0;
              v9 |= *v8 << v10;
              --v6;
              ++v8;
              v10 += 8;
            }
            v45 = v9 >> v43;
            v46 = v65 + (v45 & inflate_mask[(unsigned int)v12]);
            v10 -= v12 + v43;
            v9 = v45 >> v12;
            if ( v46 + v49 > ((*(_DWORD *)(a1 + 8) >> 5) & 0x1F) + (*(_DWORD *)(a1 + 8) & 0x1Fu) + 258 )
              goto LABEL_119;
            if ( v42 == 16 )
            {
              if ( v49 )
              {
                v47 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL * (v49 - 1));
                goto LABEL_96;
              }
LABEL_119:
              (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *(_QWORD *)(a1 + 16));
              v58 = "invalid bit length repeat";
              goto LABEL_116;
            }
            v47 = 0;
            do
            {
LABEL_96:
              v48 = v49++;
              *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v48) = v47;
              --v46;
            }
            while ( v46 );
            *(_DWORD *)(a1 + 12) = v49;
            goto LABEL_98;
          }
          v9 >>= v43;
          v10 -= v43;
          *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL * v49) = v42;
          ++*(_DWORD *)(a1 + 12);
        }
        v50 = *(_QWORD *)(a1 + 56);
        v51 = *(_DWORD *)(a1 + 8);
        v52 = *(_QWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 32) = 0LL;
        v66 = 9;
        v65 = 6;
        v53 = inflate_trees_dynamic(
                (v51 & 0x1F) + 257,
                ((v51 >> 5) & 0x1F) + 1,
                v52,
                (unsigned int)&v66,
                (__int64)&v65,
                (__int64)v64,
                (__int64)&v63,
                v50,
                a2);
        v68 = v53;
        if ( v53 )
        {
          if ( v53 == -3 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 56))(*(_QWORD *)(a2 + 64), *(_QWORD *)(a1 + 16));
            *(_DWORD *)a1 = 9;
          }
          v29 = v68;
          goto LABEL_133;
        }
        v54 = inflate_codes_new(v66, v65, v64[0], v63, a2);
        if ( !v54 )
          goto LABEL_114;
        v55 = *(_QWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 8) = v54;
        (*(void (__fastcall **)(_QWORD, __int64))(a2 + 56))(*(_QWORD *)(a2 + 64), v55);
        *(_DWORD *)a1 = 6;
        goto LABEL_104;
      }
LABEL_114:
      v29 = 4294967292LL;
      goto LABEL_133;
    }
    if ( !v6 )
    {
LABEL_110:
      *(_DWORD *)(a1 + 48) = v9;
      v29 = a3;
      *(_DWORD *)(a1 + 44) = v10;
      *(_DWORD *)(a2 + 8) = 0;
      goto LABEL_135;
    }
    if ( !v11 )
    {
      if ( v3 != *(char **)(a1 + 72)
        || (v25 = *(_QWORD *)(a1 + 80), v26 = *(_QWORD *)(a1 + 64), v25 == v26)
        || ((v3 = *(char **)(a1 + 64), v26 >= v25) ? (v11 = *(_DWORD *)(a1 + 72) - (_DWORD)v3) : (v11 = v25 - v26 - 1),
            (v65 = v11) == 0) )
      {
        *(_QWORD *)(a1 + 88) = v3;
        v27 = inflate_flush(a1, a2, a3, &_ImageBase);
        v28 = *(_QWORD *)(a1 + 80);
        v29 = v27;
        v3 = *(char **)(a1 + 88);
        v30 = (unsigned __int64)v3 >= v28 ? *(_DWORD *)(a1 + 72) - (int)v3 : v28 - (_DWORD)v3 - 1;
        v65 = v30;
        if ( v3 != *(char **)(a1 + 72) || (v31 = *(_QWORD *)(a1 + 64), v28 == v31) )
        {
          v11 = v65;
        }
        else
        {
          v3 = *(char **)(a1 + 64);
          v11 = v31 >= v28 ? *(_DWORD *)(a1 + 72) - v31 : *(_DWORD *)(a1 + 80) - (int)v31 - 1;
          v65 = v11;
        }
        if ( !v11 )
          goto LABEL_133;
      }
    }
    v32 = *(_DWORD *)(a1 + 8);
    v67 = 0;
    if ( v32 > v6 )
      v32 = v6;
    if ( v32 > v11 )
      v32 = v11;
    memcpy_0(v3, v8, v32);
    v66 -= v32;
    v12 = (__int64)&_ImageBase;
    v8 += v32;
    v11 = v65 - v32;
    v3 += v32;
    v33 = *(_DWORD *)(a1 + 8) == v32;
    *(_DWORD *)(a1 + 8) -= v32;
    a3 = v67;
    v6 = v66;
    v65 = v11;
    if ( v33 )
    {
      *(_DWORD *)a1 = *(_DWORD *)(a1 + 40) != 0 ? 7 : 0;
      v11 = v65;
      goto LABEL_5;
    }
  }
  while ( v10 < 0x20 )
  {
    if ( !v6 )
      goto LABEL_110;
    --v6;
    v9 |= *v8 << v10;
    v66 = v6;
    a3 = 0;
    ++v8;
    v10 += 8;
  }
  v34 = (unsigned __int16)v9;
  if ( ~v9 >> 16 == (unsigned __int16)v9 )
  {
    v10 = 0;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)v9;
    v9 = 0;
    if ( v34 )
      v35 = 2;
    else
      v35 = *(_DWORD *)(a1 + 40) != 0 ? 7 : 0;
    *(_DWORD *)a1 = v35;
    goto LABEL_76;
  }
  v58 = "invalid stored block lengths";
LABEL_116:
  *(_DWORD *)a1 = 9;
  *(_QWORD *)(a2 + 32) = v58;
LABEL_117:
  v29 = 4294967293LL;
LABEL_133:
  *(_DWORD *)(a1 + 44) = v10;
LABEL_134:
  *(_DWORD *)(a1 + 48) = v9;
  *(_DWORD *)(a2 + 8) = v6;
LABEL_135:
  *(_DWORD *)(a2 + 12) += (_DWORD)v8 - *(_DWORD *)a2;
LABEL_136:
  *(_QWORD *)a2 = v8;
  *(_QWORD *)(a1 + 88) = v3;
  return inflate_flush(a1, a2, v29, v12);
}
